#ifndef LMMS_AUDIO_PROCESSOR_H
#define LMMS_AUDIO_PROCESSOR_H

#include "AudioBuffer.h"
#include "LmmsTypes.h"

namespace lmms {
class AudioProcessor
{
public:
    struct Context
    {
        const AudioBuffer* inputBuffer;
        AudioBuffer* outputBuffer;
        f_cnt_t frameCount;
        sample_rate_t sampleRate;
    };

    void process(Context& context) { processImpl(context); }

private:
    virtual void processImpl(Context& context);
};
} // namespace lmms

#endif // LMMS_AUDIO_PROCESSOR_H
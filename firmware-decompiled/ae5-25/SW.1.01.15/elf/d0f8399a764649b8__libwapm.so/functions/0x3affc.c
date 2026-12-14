// 功能：实现 ProcessCaptureAudio：中止执行流程或报告断言失败；调用 webrtc::VoiceDetectionImpl::ProcessCaptureAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、__assert_fail、samples_per_split_channel，使用字符串 "audio->samples_per_split_channel() <= 160…
// 名称：ProcessCaptureAudio
// 地址：0x3affc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::ProcessCaptureAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::VoiceDetectionImpl::ProcessCaptureAudio(VoiceDetectionImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  uVar4 = 0;
  if (iVar2 != 0) {
    if (this[0x25] == (VoiceDetectionImpl)0x0) {
      iVar2 = AudioBuffer::samples_per_split_channel(param_1);
      if (0xa0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("audio->samples_per_split_channel() <= 160",
                      "src/modules/audio_processing/voice_detection_impl.cc",0x43,
                      "int webrtc::VoiceDetectionImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)");
      }
      uVar4 = AudioBuffer::low_pass_split_data(param_1,0);
      iVar2 = AudioBuffer::num_channels(param_1);
      if (1 < iVar2) {
        AudioBuffer::CopyAndMixLowPass((int)param_1);
        uVar4 = AudioBuffer::mixed_low_pass_data(param_1,0);
      }
      uVar3 = ProcessingComponent::handle((ProcessingComponent *)(this + 4),0);
      sVar1 = AudioProcessingImpl::split_sample_rate_hz(*(AudioProcessingImpl **)(this + 0x20));
      iVar2 = WebRtcVad_Process(uVar3,(int)sVar1,uVar4,(int)*(short *)(this + 0x30));
      if (iVar2 == 0) {
        this[0x24] = (VoiceDetectionImpl)0x0;
        AudioBuffer::set_activity(param_1,1);
        uVar4 = 0;
      }
      else if (iVar2 == 1) {
        this[0x24] = (VoiceDetectionImpl)0x1;
        uVar4 = 0;
        AudioBuffer::set_activity(param_1,0);
      }
      else {
        uVar4 = 0xffffffff;
      }
    }
    else {
      uVar4 = 0;
      this[0x25] = (VoiceDetectionImpl)0x0;
    }
  }
  return uVar4;
}

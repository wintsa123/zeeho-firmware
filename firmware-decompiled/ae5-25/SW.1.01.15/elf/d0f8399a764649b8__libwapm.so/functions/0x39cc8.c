// 功能：实现 ProcessRenderAudio：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::ProcessRenderAudio、ProcessingComponent::is_component_enabled、AudioBuffer::samples_per_split_channel、__assert_fail、samples_per_split_channel，使用字符串 "audio->samples_per_split_channel() <= 160"，根据条…
// 名称：ProcessRenderAudio
// 地址：0x39cc8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::ProcessRenderAudio(webrtc::AudioBuffer*) */

undefined4 __thiscall
webrtc::GainControlImpl::ProcessRenderAudio(GainControlImpl *this,AudioBuffer *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ProcessingComponent *this_00;

  this_00 = (ProcessingComponent *)(this + 4);
  iVar2 = ProcessingComponent::is_component_enabled(this_00);
  if (iVar2 != 0) {
    iVar2 = AudioBuffer::samples_per_split_channel(param_1);
    if (0xa0 < iVar2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("audio->samples_per_split_channel() <= 160",
                    "src/modules/audio_processing/gain_control_impl.cc",0x4c,
                    "int webrtc::GainControlImpl::ProcessRenderAudio(webrtc::AudioBuffer*)");
    }
    uVar3 = AudioBuffer::low_pass_split_data(param_1,0);
    iVar2 = AudioBuffer::num_channels(param_1);
    if (1 < iVar2) {
      AudioBuffer::CopyAndMixLowPass((int)param_1);
      uVar3 = AudioBuffer::mixed_low_pass_data(param_1,0);
    }
    for (iVar2 = 0; iVar4 = ProcessingComponent::num_handles(this_00), iVar2 < iVar4;
        iVar2 = iVar2 + 1) {
      uVar5 = ProcessingComponent::handle(this_00,iVar2);
      sVar1 = AudioBuffer::samples_per_split_channel(param_1);
      iVar4 = WebRtcAgc_AddFarend(uVar5,uVar3,(int)sVar1);
      if (iVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00039d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*(int *)this + 100))(this,uVar5);
        return uVar3;
      }
    }
  }
  return 0;
}

// 功能：VoiceDetectionImpl：设置 frame_size_ms。
// 名称：set_frame_size_ms
// 地址：0x3af56
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::set_frame_size_ms(int) */

undefined4 __thiscall
webrtc::VoiceDetectionImpl::set_frame_size_ms(VoiceDetectionImpl *this,int param_1)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  int iStack_14;

  iStack_14 = param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&iStack_14,pCVar1);
  if (param_1 != 10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size == 10","src/modules/audio_processing/voice_detection_impl.cc",0x83,
                  "virtual int webrtc::VoiceDetectionImpl::set_frame_size_ms(int)");
  }
  *(undefined4 *)(this + 0x2c) = 10;
  uVar2 = (**(code **)(*(int *)this + 0x28))(this);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_14);
  return uVar2;
}

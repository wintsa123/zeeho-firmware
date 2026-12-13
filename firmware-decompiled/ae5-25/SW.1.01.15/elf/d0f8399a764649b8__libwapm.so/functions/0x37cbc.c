// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：synthesis_filter_state1
// 地址：0x37cbc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::synthesis_filter_state1(int) const */

int __thiscall webrtc::AudioBuffer::synthesis_filter_state1(AudioBuffer *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) || (*(int *)(this + 8) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel >= 0 && channel < num_channels_",
                  "src/modules/audio_processing/audio_buffer.cc",0x9c,
                  "WebRtc_Word32* webrtc::AudioBuffer::synthesis_filter_state1(int) const");
  }
  iVar1 = FUN_00037aac(*(undefined4 *)(this + 0x34));
  return iVar1 + 0x2b0;
}

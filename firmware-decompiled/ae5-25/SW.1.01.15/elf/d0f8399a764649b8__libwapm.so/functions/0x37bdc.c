// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：mixed_low_pass_data
// 地址：0x37bdc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::mixed_low_pass_data(int) const */

void __thiscall webrtc::AudioBuffer::mixed_low_pass_data(AudioBuffer *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(this + 0x10) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel >= 0 && channel < num_mixed_low_pass_channels_",
                  "src/modules/audio_processing/audio_buffer.cc",0x83,
                  "int16_t* webrtc::AudioBuffer::mixed_low_pass_data(int) const");
  }
  FUN_00037a5e(*(undefined4 *)(this + 0x3c));
  return;
}

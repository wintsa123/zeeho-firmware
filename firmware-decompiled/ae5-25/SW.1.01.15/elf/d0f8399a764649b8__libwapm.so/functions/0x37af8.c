// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：data
// 地址：0x37af8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::data(int) const */

void __thiscall webrtc::AudioBuffer::data(AudioBuffer *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(this + 8) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel >= 0 && channel < num_channels_",
                  "src/modules/audio_processing/audio_buffer.cc",0x62,
                  "int16_t* webrtc::AudioBuffer::data(int) const");
  }
  if (*(int *)(this + 0x2c) == 0) {
    FUN_00037a5e(*(undefined4 *)(this + 0x30));
  }
  return;
}

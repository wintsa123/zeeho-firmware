// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：high_pass_split_data
// 地址：0x37b70
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::high_pass_split_data(int) const */

int __thiscall webrtc::AudioBuffer::high_pass_split_data(AudioBuffer *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) || (*(int *)(this + 8) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel >= 0 && channel < num_channels_",
                  "src/modules/audio_processing/audio_buffer.cc",0x74,
                  "int16_t* webrtc::AudioBuffer::high_pass_split_data(int) const");
  }
  iVar1 = 0;
  if (*(int *)(this + 0x34) != 0) {
    iVar1 = FUN_00037aac();
    iVar1 = iVar1 + 0x140;
  }
  return iVar1;
}

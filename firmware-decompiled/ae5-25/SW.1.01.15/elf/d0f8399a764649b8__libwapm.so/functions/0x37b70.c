// 功能：实现 high_pass_split_data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::high_pass_split_data、__assert_fail、FUN_00037aac，使用字符串 "channel >= 0 && channel < num_channels_"，根据条件分支处理，返回处理结果。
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

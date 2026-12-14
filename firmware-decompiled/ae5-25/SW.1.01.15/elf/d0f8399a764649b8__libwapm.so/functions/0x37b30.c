// 功能：实现 low_pass_split_data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::low_pass_split_data、__assert_fail、data、FUN_00037aac，使用字符串 "channel >= 0 && channel < num_channels_"，根据条件分支处理，读写参数对象字段。
// 名称：low_pass_split_data
// 地址：0x37b30
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::low_pass_split_data(int) const */

void __thiscall webrtc::AudioBuffer::low_pass_split_data(AudioBuffer *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(this + 8) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel >= 0 && channel < num_channels_",
                  "src/modules/audio_processing/audio_buffer.cc",0x6b,
                  "int16_t* webrtc::AudioBuffer::low_pass_split_data(int) const");
  }
  if (*(int *)(this + 0x34) == 0) {
    data(this,param_1);
    return;
  }
  FUN_00037aac(*(int *)(this + 0x34));
  return;
}

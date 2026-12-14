// 功能：实现 data：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::data、__assert_fail、FUN_00037a5e，使用字符串 "channel >= 0 && channel < num_channels_"，根据条件分支处理，读写参数对象字段。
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

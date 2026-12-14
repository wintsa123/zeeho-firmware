// 功能：实现 CopyAndMixLowPass：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::CopyAndMixLowPass、low_pass_split_data、FUN_00037a5e、FUN_00037a08、__assert_fail，使用字符串 "num_mixed_channels == 1"，根据条件分支处理，读写参数对象字段。
// 名称：CopyAndMixLowPass
// 地址：0x37fd4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::CopyAndMixLowPass(int) */

void webrtc::AudioBuffer::CopyAndMixLowPass(int param_1)

{
  char *__assertion;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r1;
  uint __line;

  if (*(int *)(param_1 + 8) == 2) {
    if (in_r1 == 1) {
      uVar1 = low_pass_split_data((AudioBuffer *)param_1,0);
      uVar2 = low_pass_split_data((AudioBuffer *)param_1,1);
      uVar3 = FUN_00037a5e(*(undefined4 *)(param_1 + 0x3c),0);
      FUN_00037a08(uVar1,uVar2,uVar3,*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x10) = 1;
      return;
    }
    __line = 0x120;
    __assertion = "num_mixed_channels == 1";
  }
  else {
    __line = 0x11f;
    __assertion = "num_channels_ == 2";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/audio_buffer.cc",__line,
                "void webrtc::AudioBuffer::CopyAndMixLowPass(int)");
}

// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：CopyAndMix
// 地址：0x37f58
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::CopyAndMix(int) */

void webrtc::AudioBuffer::CopyAndMix(int param_1)

{
  char *__assertion;
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r1;
  uint __line;
  undefined4 uVar3;

  if (*(int *)(param_1 + 8) == 2) {
    if (in_r1 == 1) {
      uVar3 = *(undefined4 *)(param_1 + 0x30);
      uVar1 = FUN_00037a5e(uVar3,0);
      uVar3 = FUN_00037a5e(uVar3);
      uVar2 = FUN_00037a5e(*(undefined4 *)(param_1 + 0x38),0);
      FUN_00037a08(uVar1,uVar3,uVar2,*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0xc) = 1;
      return;
    }
    __line = 0x113;
    __assertion = "num_mixed_channels == 1";
  }
  else {
    __line = 0x112;
    __assertion = "num_channels_ == 2";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/audio_buffer.cc",__line,
                "void webrtc::AudioBuffer::CopyAndMix(int)");
}

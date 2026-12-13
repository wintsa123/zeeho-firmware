// 功能：功能未能确认；可见函数指针操作。
// 名称：changeAlterStepVolume
// 地址：0x4482c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::changeAlterStepVolume(bool, unsigned char, unsigned char&) */

void AudioControl::changeAlterStepVolume(bool param_1,uchar param_2,uchar *param_3)

{
  (*(code *)&LAB_0002e7c8)(*(undefined4 *)(param_1 + 8),param_2);
  return;
}

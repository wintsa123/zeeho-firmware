// 功能：QRinput_estimateBitsModeNum：估算数字模式编码 n 个字符所需比特数，每 3 位 10 bit，余 1 位 +4、余 2 位 +7。
// 名称：QRinput_estimateBitsModeNum
// 地址：0x17ab12
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRinput_estimateBitsModeNum(int param_1)

{
  int iVar1;

  iVar1 = (param_1 / 3) * 10;
  if (param_1 % 3 == 1) {
    return iVar1 + 4;
  }
  if (param_1 % 3 == 2) {
    return iVar1 + 7;
  }
  return iVar1;
}

// 功能：估算字母数字编码所需位数，每对字符占 11 位，余下单个字符再加 6 位。
// 名称：QRinput_estimateBitsModeAn
// 地址：0x17ab40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRinput_estimateBitsModeAn(int param_1)

{
  int iVar1;

  iVar1 = (param_1 / 2) * 0xb;
  if (param_1 << 0x1f < 0) {
    iVar1 = iVar1 + 6;
  }
  return iVar1;
}

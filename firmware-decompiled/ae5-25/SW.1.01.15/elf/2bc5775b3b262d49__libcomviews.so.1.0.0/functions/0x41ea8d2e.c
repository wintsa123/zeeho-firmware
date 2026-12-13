// 功能：功能未能确认；可见返回表达式 iVar1 + 4。
// 名称：QRinput_estimateBitsModeNum
// 地址：0x41ea8d2e
// 组件：libcomviews.so.1.0.0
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

// 功能：功能未能确认。
// 名称：QRinput_estimateBitsModeAn
// 地址：0x41ea8d5c
// 组件：libcomviews.so.1.0.0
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

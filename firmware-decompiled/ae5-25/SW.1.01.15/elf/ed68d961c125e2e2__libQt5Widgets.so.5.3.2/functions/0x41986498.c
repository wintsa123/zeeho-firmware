// 功能：功能未能确认；可见调用方 QGraphicsAnchorLayout::sizeHint。
// 名称：FUN_41986498
// 地址：0x41986498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41986498(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x116) << 0x1f) < 0) {
    FUN_41986268(param_1,0);
    FUN_41986268(param_1,1);
    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xfe;
  }
  return;
}

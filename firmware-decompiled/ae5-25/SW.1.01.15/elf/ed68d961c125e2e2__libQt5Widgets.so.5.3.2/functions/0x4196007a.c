// 功能：功能未能确认；可见调用方 QGraphicsItem::setCursor。
// 名称：FUN_4196007a
// 地址：0x4196007a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4196007a(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1 + 1;
  if (iVar1 == 0) {
    return *(int *)(param_1 + 8) != *(int *)(param_1 + 0xc);
  }
  return false;
}

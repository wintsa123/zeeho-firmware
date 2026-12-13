// 功能：功能未能确认；可见对 QGraphicsItem::ungrabMouse 的调用。
// 名称：FUN_4196931c
// 地址：0x4196931c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196931c(int param_1)

{
  int iVar1;

  iVar1 = FUN_4195ffbe(param_1 + 0xd0);
  if (iVar1 == 0) {
    FUN_4197211c(param_1 + 0xd0);
    QGraphicsItem::ungrabMouse();
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}

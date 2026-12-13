// 功能：功能未能确认；可见对 resolveDepth 的调用。
// 名称：resolveDepth
// 地址：0x419553d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::resolveDepth() */

void __thiscall QGraphicsItemPrivate::resolveDepth(QGraphicsItemPrivate *this)

{
  QGraphicsItemPrivate *this_00;
  int iVar1;

  iVar1 = 0;
  if (*(int *)(this + 0x40) != 0) {
    this_00 = *(QGraphicsItemPrivate **)(*(int *)(this + 0x40) + 4);
    if (*(int *)(this_00 + 0x84) == -1) {
      resolveDepth(this_00);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(this + 0x40) + 4) + 0x84) + 1;
  }
  *(int *)(this + 0x84) = iVar1;
  return;
}

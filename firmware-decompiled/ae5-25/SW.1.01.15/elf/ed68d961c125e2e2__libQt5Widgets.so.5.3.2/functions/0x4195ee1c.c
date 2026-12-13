// 功能：功能未能确认；可见对 QPainterPath::QPainterPath 的调用。
// 名称：shape
// 地址：0x4195ee1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::shape() const */

void QGraphicsPixmapItem::shape(void)

{
  QPainterPath *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 4);
  if (*(char *)(iVar1 + 0xe4) == '\0') {
    FUN_4196188e(iVar1);
    *(undefined1 *)(iVar1 + 0xe4) = 1;
  }
  QPainterPath::QPainterPath(in_r0,(QPainterPath *)(*(int *)(in_r1 + 4) + 0xe0));
  return;
}

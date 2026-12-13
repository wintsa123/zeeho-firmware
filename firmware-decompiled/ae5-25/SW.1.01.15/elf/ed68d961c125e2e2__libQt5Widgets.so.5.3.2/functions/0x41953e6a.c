// 功能：功能未能确认；通过 *in_r1 + 0x10 处的函数指针间接调用。
// 名称：opaqueArea
// 地址：0x41953e6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::opaqueArea() const */

void QGraphicsPixmapItem::opaqueArea(void)

{
  int *in_r1;

  (**(code **)(*in_r1 + 0x10))();
  return;
}

// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：cursor
// 地址：0x41959c04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::cursor() const */

void QGraphicsItem::cursor(void)

{
  int in_r1;
  QVariant aQStack_20 [20];

  FUN_4195f97c(aQStack_20,*(undefined4 *)(in_r1 + 4),1);
  FUN_41960a58();
  ::QVariant::~QVariant(aQStack_20);
  return;
}

// 功能：功能未能确认；可见对 QGraphicsItem::isWidget、QGuiApplication::layoutDirection 的调用。
// 名称：FUN_41963172
// 地址：0x41963172
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963172(void)

{
  QGraphicsItem *this;
  int iVar1;

  this = (QGraphicsItem *)FUN_41963a98();
  if ((this == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::isWidget(this), iVar1 == 0)) {
    QGuiApplication::layoutDirection();
    return;
  }
  QGraphicsWidget::layoutDirection();
  return;
}

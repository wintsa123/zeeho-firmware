// 功能：功能未能确认；可见对 QWidget::update、QWidget::graphicsProxyWidget 的调用。
// 名称：FUN_418c952a
// 地址：0x418c952a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c952a(QWidget *param_1)

{
  int iVar1;

  FUN_4199387c();
  QWidget::update(*(QWidget **)(param_1 + 0x3c));
  iVar1 = QWidget::graphicsProxyWidget(param_1);
  if (iVar1 == 0) {
    return;
  }
  QGraphicsItem::setVisible((QGraphicsItem *)(iVar1 + 8),false);
  return;
}

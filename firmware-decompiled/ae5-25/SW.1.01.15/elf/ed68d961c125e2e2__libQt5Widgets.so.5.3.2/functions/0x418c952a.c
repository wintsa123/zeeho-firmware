// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4199387c、QWidget::update、QWidget::graphicsProxyWidget、QGraphicsItem::setVisible，根据条件分支处理，读写参数对象字段。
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

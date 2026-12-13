// 功能：将调用转交给 FUN_4186e10c。
// 名称：ungrabMouseEvent
// 地址：0x4196452e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::ungrabMouseEvent(QEvent*) */

void QGraphicsProxyWidget::ungrabMouseEvent(QEvent *param_1)

{
  FUN_4186e10c(*(int *)(param_1 + 0xc) + 0x10c,0);
  return;
}

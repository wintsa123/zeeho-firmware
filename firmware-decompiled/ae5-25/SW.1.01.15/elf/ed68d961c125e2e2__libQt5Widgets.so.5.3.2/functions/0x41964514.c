// 功能：调用 operator_new 分配对象存储空间。
// 名称：newProxyWidget
// 地址：0x41964514
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::newProxyWidget(QWidget const*) */

QGraphicsProxyWidget * QGraphicsProxyWidget::newProxyWidget(QWidget *param_1)

{
  QGraphicsProxyWidget *pQVar1;

  pQVar1 = operator_new(0x18);
  QGraphicsProxyWidget(pQVar1,param_1 + 8,0);
  return pQVar1;
}

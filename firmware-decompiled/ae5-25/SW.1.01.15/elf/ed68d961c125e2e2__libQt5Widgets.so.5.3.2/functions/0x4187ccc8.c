// 功能：QLayoutPrivate：创建 WidgetItem。
// 名称：createWidgetItem
// 地址：0x4187ccc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPrivate::createWidgetItem(QLayout const*, QWidget*) */

QWidgetItemV2 * QLayoutPrivate::createWidgetItem(QLayout *param_1,QWidget *param_2)

{
  QWidgetItemV2 *this;

  if ((widgetItemFactoryMethod == (code *)0x0) ||
     (this = (QWidgetItemV2 *)(*widgetItemFactoryMethod)(param_1), this == (QWidgetItemV2 *)0x0)) {
    this = operator_new(0x44);
    QWidgetItemV2::QWidgetItemV2(this,param_2);
  }
  return this;
}

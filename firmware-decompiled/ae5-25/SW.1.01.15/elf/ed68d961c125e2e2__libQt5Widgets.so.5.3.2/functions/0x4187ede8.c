// 功能：功能未能确认；可见对 QWidget::sizePolicy、QSizePolicy::controlType 的调用。
// 名称：controlTypes
// 地址：0x4187ede8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::controlTypes() const */

void QWidgetItem::controlTypes(void)

{
  int in_r0;
  undefined4 local_c [2];

  local_c[0] = QWidget::sizePolicy(*(QWidget **)(in_r0 + 8));
  QSizePolicy::controlType((QSizePolicy *)local_c);
  return;
}

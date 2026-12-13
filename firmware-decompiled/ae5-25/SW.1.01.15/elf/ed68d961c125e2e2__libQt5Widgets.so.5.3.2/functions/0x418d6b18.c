// 功能：功能未能确认；可见对 QWidgetItem 的调用。
// 名称：FUN_418d6b18
// 地址：0x418d6b18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetItem * FUN_418d6b18(QWidgetItem *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418d6b18_1_41a2a01c;
  QWidgetItem::~QWidgetItem(param_1);
  return param_1;
}

// 功能：功能未能确认；可见对 QWidgetItem 的调用。
// 名称：FUN_41902d18
// 地址：0x41902d18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetItem * FUN_41902d18(QWidgetItem *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41902d18_1_41a2ba08;
  QWidgetItem::~QWidgetItem(param_1);
  return param_1;
}

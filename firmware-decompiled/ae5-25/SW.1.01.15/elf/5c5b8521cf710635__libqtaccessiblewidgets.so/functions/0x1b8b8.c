// 功能：功能未能确认；可见对 QAccessiblePlugin 的调用。
// 名称：FUN_0001b8b8
// 地址：0x1b8b8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessiblePlugin * FUN_0001b8b8(QAccessiblePlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001aef2_1_00036098;
  QAccessiblePlugin::~QAccessiblePlugin(param_1);
  return param_1;
}

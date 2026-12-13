// 功能：功能未能确认；可见对 QGenericPlugin 的调用。
// 名称：FUN_00012124
// 地址：0x12124
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_00012124(QGenericPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00011fe2_1_00024d84;
  QGenericPlugin::~QGenericPlugin(param_1);
  return param_1;
}

// 功能：功能未能确认；可见对 QGenericPlugin 的调用。
// 名称：FUN_000123f8
// 地址：0x123f8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_000123f8(QGenericPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000122b6_1_00027d84;
  QGenericPlugin::~QGenericPlugin(param_1);
  return param_1;
}

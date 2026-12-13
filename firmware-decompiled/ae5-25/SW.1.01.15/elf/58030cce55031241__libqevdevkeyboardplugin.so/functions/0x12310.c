// 功能：功能未能确认；可见对 QGenericPlugin::QGenericPlugin 的调用。
// 名称：FUN_00012310
// 地址：0x12310
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_00012310(QGenericPlugin *param_1)

{
  QGenericPlugin::QGenericPlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_000122b6_1_00027d84;
  return param_1;
}

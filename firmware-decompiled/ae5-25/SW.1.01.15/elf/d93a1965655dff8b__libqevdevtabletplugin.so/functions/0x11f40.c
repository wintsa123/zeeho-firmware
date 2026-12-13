// 功能：功能未能确认；可见对 QGenericPlugin::QGenericPlugin 的调用。
// 名称：FUN_00011f40
// 地址：0x11f40
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_00011f40(QGenericPlugin *param_1)

{
  QGenericPlugin::QGenericPlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_00011eea_1_00023d98;
  return param_1;
}

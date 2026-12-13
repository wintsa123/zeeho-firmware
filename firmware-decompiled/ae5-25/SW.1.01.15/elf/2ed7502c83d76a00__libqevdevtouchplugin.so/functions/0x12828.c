// 功能：功能未能确认；可见对 QGenericPlugin::QGenericPlugin 的调用。
// 名称：FUN_00012828
// 地址：0x12828
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_00012828(QGenericPlugin *param_1)

{
  QGenericPlugin::QGenericPlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_000127d2_1_00025d98;
  return param_1;
}

// 功能：功能未能确认；可见对 QPlatformInputContextPlugin 的调用。
// 名称：FUN_00015ac8
// 地址：0x15ac8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QPlatformInputContextPlugin * FUN_00015ac8(QPlatformInputContextPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00015986_1_00028d4c;
  QPlatformInputContextPlugin::~QPlatformInputContextPlugin(param_1);
  return param_1;
}

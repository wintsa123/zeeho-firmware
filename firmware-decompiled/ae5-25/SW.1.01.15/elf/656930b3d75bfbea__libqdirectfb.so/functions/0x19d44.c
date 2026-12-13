// 功能：功能未能确认；可见对 QPlatformIntegrationPlugin 的调用。
// 名称：FUN_00019d44
// 地址：0x19d44
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformIntegrationPlugin * FUN_00019d44(QPlatformIntegrationPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00019c54_1_000338e4;
  QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin(param_1);
  return param_1;
}

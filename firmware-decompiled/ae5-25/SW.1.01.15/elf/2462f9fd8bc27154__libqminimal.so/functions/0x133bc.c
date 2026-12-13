// 功能：功能未能确认；可见对 QPlatformIntegrationPlugin 的调用。
// 名称：FUN_000133bc
// 地址：0x133bc
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformIntegrationPlugin * FUN_000133bc(QPlatformIntegrationPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001328e_1_00024c98;
  QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin(param_1);
  return param_1;
}

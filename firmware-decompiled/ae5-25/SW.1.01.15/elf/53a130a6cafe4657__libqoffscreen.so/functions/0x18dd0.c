// 功能：功能未能确认；可见对 QPlatformIntegrationPlugin 的调用。
// 名称：FUN_00018dd0
// 地址：0x18dd0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformIntegrationPlugin * FUN_00018dd0(QPlatformIntegrationPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00018ce0_1_0002f9c0;
  QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin(param_1);
  return param_1;
}

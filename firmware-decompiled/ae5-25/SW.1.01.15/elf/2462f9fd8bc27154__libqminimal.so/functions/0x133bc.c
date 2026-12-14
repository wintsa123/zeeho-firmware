// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin，操作全局量 PTR_LAB_0001328e_1_00024c98，返回处理结果。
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

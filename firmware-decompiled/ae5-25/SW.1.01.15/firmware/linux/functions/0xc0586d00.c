// 功能：功能未能确认；平台设备的注册路径（platform_device_register），调用 device_initialize、arch_setup_pdev_archdata、platform_device_add。
// 名称：platform_device_register
// 地址：0xc0586d00
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_register(int param_1)

{
  device_initialize(param_1 + 0x10);
  arch_setup_pdev_archdata(param_1);
  platform_device_add(param_1);
  return;
}

// 功能：功能未能确认；平台设备的注销路径（platform_device_unregister），调用 platform_device_del_part_0、put_device。
// 名称：platform_device_unregister
// 地址：0xc0586ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_unregister(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  platform_device_del_part_0();
  put_device(param_1 + 0x10);
  return;
}

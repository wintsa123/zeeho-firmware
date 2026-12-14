// 功能：注销平台设备：先执行 platform_device_del 的清理流程，再递减 device 引用计数。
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

// 功能：释放平台设备：释放 platform_data、资源数组、driver_override/id_entry 等动态成员，并释放 platform_device 本体。
// 名称：platform_device_release
// 地址：0xc0586584
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_release(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x48));
  kfree(*(undefined4 *)(param_1 + 0x148));
  kfree(*(undefined4 *)(param_1 + 0x13c));
  kfree(*(undefined4 *)(param_1 + 0x144));
  kfree(param_1 + -0x10);
  return;
}

// 功能：功能未能确认；可见对 kfree 的调用。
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

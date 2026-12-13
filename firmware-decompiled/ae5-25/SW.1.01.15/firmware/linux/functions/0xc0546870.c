// 功能：功能未能确认；可见对 put_device 的调用。
// 名称：gpio_chrdev_release
// 地址：0xc0546870
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_chrdev_release(int param_1)

{
  if (*(int *)(param_1 + 0x110) == 0x140) {
    return 0xffffffed;
  }
  put_device(*(int *)(param_1 + 0x110) + -0x138);
  return 0;
}

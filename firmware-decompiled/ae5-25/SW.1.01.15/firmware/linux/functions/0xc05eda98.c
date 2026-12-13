// 功能：功能未能确认；可见对 i2cdev_detach_adapter_part_0 的调用。
// 名称：i2cdev_detach_adapter
// 地址：0xc05eda98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2cdev_detach_adapter(int param_1)

{
  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    i2cdev_detach_adapter_part_0();
  }
  return 0;
}

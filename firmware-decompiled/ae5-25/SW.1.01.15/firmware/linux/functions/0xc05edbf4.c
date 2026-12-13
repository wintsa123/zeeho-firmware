// 功能：功能未能确认；可见对 i2cdev_attach_adapter_part_0 的调用。
// 名称：i2cdev_attach_adapter
// 地址：0xc05edbf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2cdev_attach_adapter(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    uVar1 = i2cdev_attach_adapter_part_0();
    return uVar1;
  }
  return 0;
}

// 功能：I2C 适配器注册回调：仅对 i2c_bus_type 上的适配器调用内部实现创建 i2c-dev 实例。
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

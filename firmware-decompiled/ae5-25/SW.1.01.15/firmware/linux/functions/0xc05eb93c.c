// 功能：将调用转交给 device_unregister。
// 名称：i2c_unregister_device
// 地址：0xc05eb93c
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_unregister_device(int param_1)

{
  device_unregister(param_1 + 0x20);
  return;
}

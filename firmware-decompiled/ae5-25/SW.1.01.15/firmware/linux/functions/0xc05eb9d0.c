// 功能：将调用转交给 complete。
// 名称：i2c_adapter_dev_release
// 地址：0xc05eb9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_adapter_dev_release(int param_1)

{
  complete(param_1 + 0x16c);
  return;
}

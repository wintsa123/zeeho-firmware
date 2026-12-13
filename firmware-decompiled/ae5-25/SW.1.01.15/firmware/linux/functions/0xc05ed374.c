// 功能：将调用转交给 static_key_slow_dec。
// 名称：i2c_transfer_trace_unreg
// 地址：0xc05ed374
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_transfer_trace_unreg(void)

{
  static_key_slow_dec(0xc084ab34);
  return;
}

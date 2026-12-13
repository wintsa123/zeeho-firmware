// 功能：功能未能确认；可见对 put_device 的调用。
// 名称：i2c_release_client
// 地址：0xc05ebd18
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_release_client(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_device(param_1 + 0x20);
  return;
}

// 功能：增加 I2C 客户端引用计数：调用 get_device 获取 device 引用。
// 名称：i2c_use_client
// 地址：0xc05ebd00
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_use_client(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = get_device(param_1 + 0x20), iVar1 == 0)) {
    return 0;
  }
  return param_1;
}

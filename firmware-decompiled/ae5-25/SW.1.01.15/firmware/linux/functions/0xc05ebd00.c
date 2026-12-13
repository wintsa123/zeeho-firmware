// 功能：功能未能确认；可见对 get_device 的调用。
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

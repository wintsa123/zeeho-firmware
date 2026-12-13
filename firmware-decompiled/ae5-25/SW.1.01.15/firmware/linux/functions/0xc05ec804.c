// 功能：功能未能确认；可见对 i2c_smbus_xfer 的调用。
// 名称：i2c_probe_func_quick_read
// 地址：0xc05ec804
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_probe_func_quick_read(void)

{
  uint uVar1;

  uVar1 = i2c_smbus_xfer();
  return ~uVar1 >> 0x1f;
}

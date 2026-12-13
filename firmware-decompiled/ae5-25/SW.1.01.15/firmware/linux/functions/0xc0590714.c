// 功能：功能未能确认；可见对 i2c_smbus_write_byte_data 的调用。
// 名称：regmap_smbus_byte_reg_write
// 地址：0xc0590714
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_smbus_byte_reg_write(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_2;
  if (param_2 < 0x100) {
    uVar1 = param_3;
  }
  if (uVar1 < 0x100) {
    uVar2 = i2c_smbus_write_byte_data(param_1 + -0x20,param_2 & 0xff,param_3 & 0xff);
    return uVar2;
  }
  return 0xffffffea;
}

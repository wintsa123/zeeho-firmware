// 功能：功能未能确认；可见对 i2c_smbus_read_byte_data 的调用。
// 名称：regmap_smbus_byte_reg_read
// 地址：0xc05906f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_smbus_byte_reg_read(int param_1,uint param_2,int *param_3)

{
  int iVar1;

  if (0xff < param_2) {
    return -0x16;
  }
  iVar1 = i2c_smbus_read_byte_data(param_1 + -0x20,param_2 & 0xff);
  if (-1 < iVar1) {
    *param_3 = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}

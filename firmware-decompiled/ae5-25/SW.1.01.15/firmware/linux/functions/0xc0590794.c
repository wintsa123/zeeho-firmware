// 功能：功能未能确认；可见对 i2c_smbus_write_word_data 的调用。
// 名称：regmap_smbus_word_reg_write
// 地址：0xc0590794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_smbus_word_reg_write(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = 0xfe < param_2;
  if (param_2 < 0x100) {
    bVar2 = 0xffff < param_3;
  }
  if (bVar2) {
    return 0xffffffea;
  }
  uVar1 = i2c_smbus_write_word_data(param_1 + -0x20,param_2 & 0xff,param_3 & 0xffff);
  return uVar1;
}

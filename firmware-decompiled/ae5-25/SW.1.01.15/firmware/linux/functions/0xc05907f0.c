// 功能：功能未能确认；可见对 i2c_smbus_write_i2c_block_data 的调用。
// 名称：regmap_i2c_smbus_i2c_write
// 地址：0xc05907f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_i2c_smbus_i2c_write(int param_1,undefined1 *param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    return 0xffffffea;
  }
  if (param_3 < 0x20) {
    uVar1 = i2c_smbus_write_i2c_block_data(param_1 + -0x20,*param_2,param_3 - 1 & 0xff,param_2 + 1);
    return uVar1;
  }
  return 0xfffffff9;
}

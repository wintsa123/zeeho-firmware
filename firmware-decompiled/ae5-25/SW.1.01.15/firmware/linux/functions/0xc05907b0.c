// 功能：用 I2C block read 一次读多个寄存器：要求单字节寄存器地址且长度不超过 31，校验实际读取数。
// 名称：regmap_i2c_smbus_i2c_read
// 地址：0xc05907b0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regmap_i2c_smbus_i2c_read
               (int param_1,undefined1 *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;

  if (param_3 != 1 || param_5 == 0) {
    return 0xffffffea;
  }
  if (0x1f < param_5) {
    return 0xfffffff9;
  }
  uVar1 = i2c_smbus_read_i2c_block_data(param_1 + -0x20,*param_2,param_5 & 0xff,param_4,param_4);
  if (uVar1 == param_5) {
    uVar1 = 0;
  }
  else if (-1 < (int)uVar1) {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}

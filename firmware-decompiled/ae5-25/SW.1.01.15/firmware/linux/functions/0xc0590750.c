// 功能：功能未能确认；可见对 i2c_smbus_read_word_data 的调用。
// 名称：regmap_smbus_word_read_swapped
// 地址：0xc0590750
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regmap_smbus_word_read_swapped(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (0xff < param_2) {
    return 0xffffffea;
  }
  uVar3 = i2c_smbus_read_word_data(param_1 + -0x20,param_2 & 0xff);
  if (-1 < (int)uVar3) {
    uVar1 = uVar3 & 0xff;
    uVar2 = uVar3 >> 8;
    uVar3 = 0;
    *param_3 = uVar1 << 8 | uVar2 & 0xff;
  }
  return uVar3;
}

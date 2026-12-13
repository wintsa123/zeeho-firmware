// 功能：功能未能确认；I²C 总线的读取路径（i2c_smbus_read_i2c_block_data），调用 i2c_smbus_xfer。
// 名称：i2c_smbus_read_i2c_block_data
// 地址：0xc05ec974
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_smbus_read_i2c_block_data
               (undefined2 *param_1,undefined4 param_2,uint param_3,void *param_4)

{
  uint __n;
  byte bStack_32;
  undefined1 auStack_31 [37];

  if (0x1f < param_3) {
    param_3 = 0x20;
  }
  bStack_32 = (byte)param_3;
  __n = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,1,param_2,8,&bStack_32);
  if (-1 < (int)__n) {
    __n = (uint)bStack_32;
    mmiocpy(param_4,auStack_31,__n);
  }
  return __n;
}

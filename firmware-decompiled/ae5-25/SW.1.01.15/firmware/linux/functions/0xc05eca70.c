// 功能：功能未能确认；I²C 总线的写入路径（i2c_smbus_write_i2c_block_data），调用 i2c_smbus_xfer。
// 名称：i2c_smbus_write_i2c_block_data
// 地址：0xc05eca70
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_smbus_write_i2c_block_data
               (undefined2 *param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  undefined1 uStack_3a;
  undefined1 auStack_39 [37];

  if (0x1f < param_3) {
    param_3 = 0x20;
  }
  uStack_3a = (undefined1)param_3;
  mmiocpy(auStack_39,param_4,param_3);
  i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,0,param_2,8,&uStack_3a);
  return;
}

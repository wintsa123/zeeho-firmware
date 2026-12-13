// 功能：功能未能确认；I²C 总线的写入路径（i2c_smbus_write_byte_data），调用 i2c_smbus_xfer。
// 名称：i2c_smbus_write_byte_data
// 地址：0xc05ec88c
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_smbus_write_byte_data(undefined2 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_32 [38];

  auStack_32[0] = param_3;
  i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,0,param_2,2,auStack_32);
  return;
}

// 功能：将调用转交给 i2c_smbus_xfer。
// 名称：i2c_smbus_write_byte
// 地址：0xc05ec848
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_smbus_write_byte(undefined2 *param_1,undefined4 param_2)

{
  i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,0,param_2,1,0);
  return;
}

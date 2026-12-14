// 功能：向指定命令寄存器写入单字节数据（SMBus BYTE_DATA），返回传输结果。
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

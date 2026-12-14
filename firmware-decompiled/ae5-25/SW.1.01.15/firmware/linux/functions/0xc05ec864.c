// 功能：读取指定命令寄存器的单字节数据（SMBus BYTE_DATA），返回读到的字节或负错误码。
// 名称：i2c_smbus_read_byte_data
// 地址：0xc05ec864
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_smbus_read_byte_data(undefined2 *param_1,undefined4 param_2)

{
  uint uVar1;
  byte abStack_32 [38];

  uVar1 = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,1,param_2,2,abStack_32);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)abStack_32[0];
  }
  return uVar1;
}

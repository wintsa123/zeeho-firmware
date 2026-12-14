// 功能：从指定命令寄存器读取 16 位字数据（SMBus WORD_DATA）并返回该字。
// 名称：i2c_smbus_read_word_data
// 地址：0xc05ec8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_smbus_read_word_data(undefined2 *param_1,undefined4 param_2)

{
  uint uVar1;
  ushort auStack_32 [19];

  uVar1 = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,1,param_2,3,auStack_32);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)auStack_32[0];
  }
  return uVar1;
}

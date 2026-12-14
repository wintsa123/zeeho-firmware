// 功能：通过 i2c_master_send 直接发送寄存器地址加数据，校验发送字节数。
// 名称：regmap_i2c_write
// 地址：0xc05908cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_i2c_write(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = i2c_master_send(param_1 + -0x20);
  if (iVar1 == param_3) {
    iVar1 = 0;
  }
  else if (-1 < iVar1) {
    iVar1 = -5;
  }
  return iVar1;
}

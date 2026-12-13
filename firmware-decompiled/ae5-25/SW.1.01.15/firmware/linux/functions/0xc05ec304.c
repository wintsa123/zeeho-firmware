// 功能：功能未能确认；I²C 总线的发送路径（i2c_master_send），调用 i2c_transfer。
// 名称：i2c_master_send
// 地址：0xc05ec304
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_master_send(ushort *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uStack_1c;
  ushort uStack_1a;
  undefined2 uStack_18;
  undefined4 uStack_14;

  uStack_1c = param_1[1];
  uStack_1a = *param_1 & 0x10;
  uStack_18 = (undefined2)param_3;
  uStack_14 = param_2;
  iVar1 = i2c_transfer(*(undefined4 *)(param_1 + 0xc),&uStack_1c,1);
  if (iVar1 == 1) {
    iVar1 = param_3;
  }
  return iVar1;
}

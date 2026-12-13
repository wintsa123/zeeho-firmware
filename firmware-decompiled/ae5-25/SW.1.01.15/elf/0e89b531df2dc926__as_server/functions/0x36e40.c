// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00036e40
// 地址：0x36e40
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00036e40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0;
  memset(param_1 + 1,0,0x100);
  iVar1 = DAT_00058580;
  iVar2 = DAT_00058580 + 1;
  *param_1 = DAT_00058580;
  DAT_00058580 = iVar2;
  FUN_00036dec(param_1,0,&DAT_00058580,iVar1,param_4);
  return param_1;
}

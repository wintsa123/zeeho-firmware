// 功能：功能未能确认；检查条件 param_1[1] == 0x10a。
// 名称：FUN_0007433c
// 地址：0x7433c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007433c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002e358(param_1[2],*param_1,param_2);
  if (iVar1 == 0) {
    FUN_00020326(0xd,0x71,0x69,"a_enum.c",0xb3);
  }
  else if (param_1[1] == 0x10a) {
    FUN_0002e92c(iVar1,1);
  }
  return iVar1;
}

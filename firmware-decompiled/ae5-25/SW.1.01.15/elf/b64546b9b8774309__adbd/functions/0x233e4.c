// 功能：功能未能确认；检查条件 param_1[1] == 0x102。
// 名称：FUN_000233e4
// 地址：0x233e4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000233e4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002e358(param_1[2],*param_1,param_2);
  if (iVar1 == 0) {
    FUN_00020326(0xd,0x77,0x69,"a_int.c",0x1c3);
  }
  else if (param_1[1] == 0x102) {
    FUN_0002e92c(iVar1,1);
  }
  return iVar1;
}

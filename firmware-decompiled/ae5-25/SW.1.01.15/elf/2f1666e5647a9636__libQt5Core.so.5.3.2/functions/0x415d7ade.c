// 功能：功能未能确认；函数体调用了 FUN_415d7aa6。
// 名称：FUN_415d7ade
// 地址：0x415d7ade
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415d7ade(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_415d7aa6(param_2,param_3,param_3,param_4,param_4);
  iVar2 = piVar1[2];
  iVar3 = *piVar1;
  iVar4 = piVar1[1];
  *param_1 = param_2 + 0x198;
  param_1[1] = iVar3 + iVar2;
  param_1[2] = iVar4 - iVar2;
  return param_1;
}

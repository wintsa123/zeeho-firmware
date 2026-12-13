// 功能：功能未能确认；可见对 nla_find、__inet_diag_dump 的调用。
// 名称：inet_diag_dump
// 地址：0xc06878b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_diag_dump(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_2 + 4);
  if (*piVar1 == 0x48) {
    uVar2 = 0;
  }
  else {
    uVar2 = nla_find(piVar1 + 0x12,*piVar1 + -0x48,1,param_4);
    piVar1 = *(int **)(param_2 + 4);
  }
  __inet_diag_dump(param_1,param_2,piVar1 + 4,uVar2);
  return;
}

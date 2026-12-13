// 功能：功能未能确认；可见对 __errno_location、strtoul 的调用。
// 名称：FUN_0001064c
// 地址：0x1064c
// 组件：pthres.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001064c(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;

  piVar1 = __errno_location();
  iVar4 = *piVar1;
  uVar2 = strtoul(param_2,(char **)0x0,0);
  if (uVar2 == 0xffffffff) {
    if (*piVar1 == 0x22) {
      return 0xffffffff;
    }
    *piVar1 = iVar4;
  }
  else {
    *piVar1 = iVar4;
  }
  if (param_3 == 0) {
    *(ulong *)(param_1 + 0x10) = uVar2;
    return 0;
  }
  if (param_3 == 1) {
    *(ulong *)(param_1 + 0x14) = uVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

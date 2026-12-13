// 功能：功能未能确认；可见返回表达式 iVar2 << 0x10。
// 名称：FUN_0002d04c
// 地址：0x2d04c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002d04c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x188);
  if (iVar2 == param_1 + 8) {
    piVar3 = *(int **)(param_1 + 4);
    if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
      return 0;
    }
    *piVar3 = 0xa1;
    return 0;
  }
  iVar1 = *(int *)(iVar2 + -4);
  *(int *)(param_1 + 0x188) = iVar2 + -8;
  iVar2 = *(int *)(iVar2 + -8);
  if (iVar1 == 1) {
    if (iVar2 < 0) {
      iVar2 = -(0x2000 - iVar2 >> 0xe);
    }
    else {
      iVar2 = iVar2 + 0x2000 >> 0xe;
    }
    return iVar2;
  }
  if (iVar1 == 2) {
    return iVar2 << 0x10;
  }
  return iVar2;
}

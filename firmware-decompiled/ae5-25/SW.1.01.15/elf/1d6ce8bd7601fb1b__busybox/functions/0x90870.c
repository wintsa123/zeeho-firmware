// 功能：功能未能确认；可见返回表达式 iVar3 + 4。
// 名称：FUN_00090870
// 地址：0x90870
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00090870(int *param_1,int param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *param_1;
  iVar5 = param_1[1];
  for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
    iVar3 = iVar1 + iVar4 * 0x20;
    if (*(int *)(iVar1 + iVar4 * 0x20) == param_2) goto LAB_000908c4;
  }
  param_1[1] = iVar5 + 1;
  iVar1 = FUN_0009012e(iVar1,0x2002,iVar5);
  *param_1 = iVar1;
  *(int *)(iVar1 + iVar5 * 0x20) = param_2;
  uVar2 = (*param_3)(param_2);
  FUN_000907ae(iVar1 + iVar5 * 0x20 + 4,uVar2,0x1c);
  iVar3 = *param_1 + iVar5 * 0x20;
LAB_000908c4:
  return iVar3 + 4;
}

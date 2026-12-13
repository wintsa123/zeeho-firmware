// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_FindDatabase
// 地址：0xc05748b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_FindDatabase(int param_1,uint param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;

  iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff,param_4,
                             param_4);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x30);
  if (param_3 == 0) {
    uVar5 = param_2 & 0xf;
    piVar2 = (int *)*(int *)(iVar3 + uVar5 * 4);
    piVar1 = (undefined4 *)0x0;
    while (piVar6 = piVar2, piVar6 != (int *)0x0) {
      if (piVar6[2] == param_2) {
        if (piVar1 != (undefined4 *)0x0) {
          *piVar1 = *piVar6;
          *piVar6 = *(undefined4 *)(*(int *)(param_1 + 0x30) + uVar5 * 4);
          *(int **)(*(int *)(param_1 + 0x30) + uVar5 * 4) = piVar6;
          iVar3 = *(int *)(param_1 + 0x30);
        }
        goto LAB_c05748e2;
      }
      piVar1 = piVar6;
      piVar2 = (int *)*piVar6;
    }
  }
  else {
    piVar6 = *(int **)(iVar3 + 0x4c);
    if (piVar6 != (int *)0x0) {
LAB_c05748e2:
      iVar4 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
      if (-1 < iVar4) {
        *param_4 = (int)piVar6;
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x30);
      goto LAB_c0574938;
    }
  }
  iVar4 = -0x11;
LAB_c0574938:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
  return iVar4;
}

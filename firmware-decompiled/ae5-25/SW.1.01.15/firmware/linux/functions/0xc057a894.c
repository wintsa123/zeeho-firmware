// 功能：功能未能确认；可见对 gckOS_FreePagedMemory、gckOS_Free 的调用。
// 名称：gckVIDMEM_Free
// 地址：0xc057a894
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_Free(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if ((param_2 == (int *)0x0) || (piVar5 = (int *)*param_2, piVar5 == (int *)0x0)) {
    return -2;
  }
  if (*piVar5 != 0x4d454d56) {
    gckOS_FreePagedMemory(piVar5[1],param_2[2],param_2[3]);
    gckOS_Free(*(undefined4 *)(*param_2 + 4),param_2);
    return 0;
  }
  iVar1 = gckOS_AcquireMutex(piVar5[1],piVar5[0xba],0xffffffff,0x4d454d56,param_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2[3] != 0) {
    iVar1 = piVar5[1];
    iVar4 = -0x11;
    goto LAB_c057a8e2;
  }
  piVar5[4] = piVar5[4] + param_2[6];
  for (iVar1 = param_2[1]; (iVar1 != 0 && (*(int *)(iVar1 + 0xc) == 0)); iVar1 = *(int *)(iVar1 + 4)
      ) {
  }
  param_2[3] = iVar1;
  param_2[4] = *(int *)(iVar1 + 0x10);
  *(int **)(iVar1 + 0x10) = param_2;
  *(int **)(param_2[4] + 0xc) = param_2;
  iVar4 = param_2[1];
  if ((iVar4 == param_2[3]) && (*(int *)(iVar4 + 0x18) != 0)) {
    iVar1 = piVar5[1];
    if (param_2[5] + param_2[6] != *(int *)(iVar4 + 0x14)) {
LAB_c057a99a:
      iVar4 = -6;
      goto LAB_c057a8e2;
    }
    param_2[6] = *(int *)(iVar4 + 0x18) + param_2[6];
    param_2[1] = *(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 0xc);
    param_2[3] = iVar4;
    *(int **)(iVar4 + 0x10) = param_2;
    *(int **)(param_2[1] + 8) = param_2;
    iVar4 = gckOS_Free(iVar1);
    if (-1 < iVar4) goto LAB_c057a922;
  }
  else {
LAB_c057a922:
    iVar4 = param_2[2];
    if ((iVar4 != param_2[4]) || (iVar3 = *(int *)(iVar4 + 0x18), iVar3 == 0)) {
LAB_c057a95c:
      gckOS_ReleaseMutex(piVar5[1],piVar5[0xba]);
      return 0;
    }
    iVar2 = *(int *)(iVar4 + 4);
    iVar1 = piVar5[1];
    if (iVar3 + *(int *)(iVar4 + 0x14) != *(int *)(iVar2 + 0x14)) goto LAB_c057a99a;
    *(int *)(iVar4 + 0x18) = iVar3 + *(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
    iVar3 = *(int *)(iVar2 + 0xc);
    *(int *)(iVar4 + 0xc) = iVar3;
    *(int *)(iVar3 + 0x10) = iVar4;
    *(int *)(*(int *)(iVar4 + 4) + 8) = iVar4;
    iVar4 = gckOS_Free(iVar1);
    if (-1 < iVar4) goto LAB_c057a95c;
  }
  iVar1 = piVar5[1];
LAB_c057a8e2:
  gckOS_ReleaseMutex(iVar1,piVar5[0xba]);
  return iVar4;
}

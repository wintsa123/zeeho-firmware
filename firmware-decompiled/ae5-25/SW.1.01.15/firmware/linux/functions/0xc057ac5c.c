// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_UnlockPages 的调用。
// 名称：gckVIDMEM_Unlock
// 地址：0xc057ac5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_Unlock(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = (int *)*param_2;
  uVar3 = *(undefined4 *)(param_1 + 4);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    return -2;
  }
  iVar1 = gckOS_AcquireMutex(uVar3,param_2[1],0xffffffff,*piVar2,param_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)*piVar2 == 0x4d454d56) {
    if (0 < piVar2[8]) {
      if (param_4 == (undefined4 *)0x0) {
        piVar2[8] = piVar2[8] + -1;
        goto LAB_c057acb0;
      }
      goto LAB_c057acaa;
    }
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      iVar1 = gckOS_UnlockPages(uVar3,piVar2[2],piVar2[3],piVar2[4]);
      if (iVar1 < 0) goto LAB_c057ace2;
LAB_c057acaa:
      *param_4 = 1;
LAB_c057acb0:
      gckOS_ReleaseMutex(uVar3,param_2[1]);
      return 0;
    }
    if (piVar2[*(int *)(param_1 + 8) + 0x10] != 0) {
      piVar2[*(int *)(param_1 + 8) + 0x10] = piVar2[*(int *)(param_1 + 8) + 0x10] + -1;
      if ((piVar2[*(int *)(param_1 + 8) + 0x10] == 0) && (piVar2[*(int *)(param_1 + 8) + 7] != 0)) {
        iVar1 = gckMMU_FreePages(*(undefined4 *)(param_1 + 0x1c),piVar2[*(int *)(param_1 + 8) + 7],
                                 piVar2[6]);
        if ((iVar1 < 0) ||
           (iVar1 = gckOS_UnmapPages(*(undefined4 *)(param_1 + 4),piVar2[6],
                                     piVar2[*(int *)(param_1 + 8) + 0xd]), iVar1 < 0))
        goto LAB_c057ace2;
        piVar2[*(int *)(param_1 + 8) + 7] = 0;
        piVar2[*(int *)(param_1 + 8) + 10] = 0;
      }
      goto LAB_c057acb0;
    }
  }
  iVar1 = -5;
LAB_c057ace2:
  gckOS_ReleaseMutex(uVar3,param_2[1]);
  return iVar1;
}

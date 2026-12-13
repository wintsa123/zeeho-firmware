// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_GetBaseAddress 的调用。
// 名称：gckVIDMEM_Lock
// 地址：0xc057aa24
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_Lock(int param_1,undefined4 *param_2,int param_3,int *param_4,int *param_5,
                  int *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int aiStack_28 [2];

  piVar4 = (int *)*param_2;
  if (param_4 == (int *)0x0) {
    return -1;
  }
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    return -2;
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar1 = gckOS_AcquireMutex(uVar5,param_2[1],0xffffffff);
  if (iVar1 < 0) {
    return iVar1;
  }
  piVar2 = (int *)*piVar4;
  if (*piVar2 == 0x4d454d56) {
    if (param_3 == 1) {
      iVar1 = -0x15;
      goto LAB_c057abd4;
    }
    piVar4[8] = piVar4[8] + 1;
    iVar1 = piVar4[7] + piVar4[5] + piVar2[2];
    *param_4 = iVar1;
    iStack_2c = 0;
    iStack_30 = iVar1;
    if (*(int *)(*(int *)(param_1 + 0xc) + 0xb8) == 0) {
      uVar6 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 4),&iStack_34);
      piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
      iVar1 = (int)uVar6;
      if (iVar1 < 0) goto LAB_c057abd4;
      iVar1 = *param_4 - iStack_34;
      *param_4 = iVar1;
    }
    gckOS_CPUPhysicalToGPUPhysical(*(undefined4 *)(param_1 + 4),piVar2,iVar1,0,aiStack_28);
    *param_4 = aiStack_28[0];
    goto LAB_c057aabe;
  }
  *param_5 = piVar4[5];
  iVar1 = gckOS_LockPages(uVar5,piVar4[2],piVar4[3],param_3,piVar4 + 4,piVar4 + 6);
  if ((iVar1 < 0) || (iVar1 = gckOS_UserLogicalToPhysical(uVar5,piVar4[4],&iStack_30), iVar1 < 0))
  goto LAB_c057abd4;
  iVar1 = piVar4[*(int *)(param_1 + 8) + 0x10];
  piVar4[*(int *)(param_1 + 8) + 0x10] = iVar1 + 1;
  if (iVar1 != 0) {
LAB_c057ab24:
    *param_4 = piVar4[*(int *)(param_1 + 8) + 0xd];
LAB_c057aabe:
    gckOS_ReleaseMutex(uVar5,param_2[1]);
    *param_6 = iStack_30;
    param_6[1] = iStack_2c;
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if ((param_1 == 0) || (2 < uVar3)) {
    iVar1 = -1;
  }
  else {
    if (piVar4[1] == 0) {
LAB_c057ab48:
      iVar1 = gckMMU_AllocatePagesEx
                        (*(undefined4 *)(param_1 + 0x1c),piVar4[6],piVar4[0x14],piVar4 + uVar3 + 7,
                         piVar4 + uVar3 + 0xd);
      uVar3 = *(uint *)(param_1 + 8);
      if (iVar1 < 0) goto LAB_c057ab98;
      piVar4[uVar3 + 10] = param_1;
      iVar1 = *(int *)(param_1 + 8);
      iVar1 = gckOS_MapPagesEx(uVar5,iVar1,piVar4[2],piVar4[6],piVar4[iVar1 + 0xd],piVar4[iVar1 + 7]
                              );
      if (-1 < iVar1) {
        iVar1 = gckMMU_Flush(*(undefined4 *)(param_1 + 0x1c),piVar4[0x14]);
joined_r0xc057ac50:
        if (-1 < iVar1) goto LAB_c057ab24;
      }
    }
    else {
      iVar1 = gckHARDWARE_IsFeatureAvailable(*(undefined4 *)(param_1 + 0xc),0x92);
      if (iVar1 != 0) {
LAB_c057abf4:
        uVar3 = *(uint *)(param_1 + 8);
        goto LAB_c057ab48;
      }
      iVar1 = gckOS_UserLogicalToPhysical(*(undefined4 *)(param_1 + 4),piVar4[4],aiStack_28);
      if (((-1 < iVar1) &&
          (iVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 4),&iStack_34), -1 < iVar1)) &&
         (iVar1 = gckHARDWARE_SplitMemory
                            (*(undefined4 *)(param_1 + 0xc),
                             piVar4[3] + (aiStack_28[0] - iStack_34) + -1,&iStack_3c,auStack_38),
         -1 < iVar1)) {
        if (iStack_3c == 7) goto LAB_c057abf4;
        iVar1 = gckHARDWARE_ConvertLogical
                          (*(undefined4 *)(param_1 + 0xc),piVar4[4],1,
                           piVar4 + *(int *)(param_1 + 8) + 0xd);
        goto joined_r0xc057ac50;
      }
    }
    uVar3 = *(uint *)(param_1 + 8);
  }
LAB_c057ab98:
  if (piVar4[uVar3 + 7] != 0) {
    gckMMU_FreePages(*(undefined4 *)(param_1 + 0x1c),piVar4[uVar3 + 7],piVar4[6]);
    piVar4[*(int *)(param_1 + 8) + 7] = 0;
    piVar4[*(int *)(param_1 + 8) + 10] = 0;
  }
  gckOS_UnlockPages(uVar5,piVar4[2],piVar4[3],piVar4[4]);
  piVar4[*(int *)(param_1 + 8) + 0x10] = piVar4[*(int *)(param_1 + 8) + 0x10] + -1;
LAB_c057abd4:
  gckOS_ReleaseMutex(uVar5,param_2[1]);
  return iVar1;
}

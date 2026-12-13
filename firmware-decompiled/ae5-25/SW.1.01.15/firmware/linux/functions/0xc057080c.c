// 功能：功能未能确认；可见对 gckKERNEL_DestroyProcessDB、gckOS_DeleteMutex 的调用。
// 名称：gckKERNEL_Destroy
// 地址：0xc057080c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_Destroy(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (param_1[0xd] != 0) {
    iVar1 = param_1[0xc];
    iVar3 = 0;
    do {
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      if (iVar2 != 0) {
        gckKERNEL_DestroyProcessDB(param_1,*(undefined4 *)(iVar2 + 8));
        iVar1 = param_1[0xc];
      }
    } while (iVar3 != 0x10);
    piVar4 = *(int **)(iVar1 + 0x44);
    if (*(int **)(iVar1 + 0x44) != (int *)0x0) {
      do {
        piVar5 = (int *)*piVar4;
        gckOS_DeleteMutex(param_1[1],piVar4[0xe4]);
        gckOS_Free(param_1[1],piVar4);
        piVar4 = piVar5;
      } while (piVar5 != (int *)0x0);
      iVar1 = param_1[0xc];
    }
    if (*(int *)(iVar1 + 0x4c) != 0) {
      gckOS_DeleteMutex(param_1[1],*(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x390));
      gckOS_Free(param_1[1],*(undefined4 *)(param_1[0xc] + 0x4c));
      *(undefined4 *)(param_1[0xc] + 0x4c) = 0;
      iVar1 = param_1[0xc];
    }
    iVar3 = *(int *)(iVar1 + 0x48);
    if (*(int *)(iVar1 + 0x48) != 0) {
      do {
        iVar1 = *(int *)(iVar3 + 4);
        gckOS_Free(param_1[1],iVar3);
        iVar3 = iVar1;
      } while (iVar1 != 0);
      iVar1 = param_1[0xc];
    }
    gckOS_DeleteMutex(param_1[1],*(undefined4 *)(iVar1 + 0x40));
    iVar1 = param_1[0xc];
    iVar3 = *(int *)(iVar1 + 0x78);
    if (iVar3 != 0) {
      gckOS_Free(param_1[1],*(undefined4 *)(iVar3 + 4));
      *(undefined4 *)(iVar3 + 4) = 0;
      gckOS_DeleteMutex(param_1[1],*(undefined4 *)(iVar3 + 8));
      gckOS_Free(param_1[1],iVar3);
      iVar1 = param_1[0xc];
    }
    gckOS_DeleteMutex(param_1[1],*(undefined4 *)(iVar1 + 0x7c));
    iVar1 = param_1[0xc];
    iVar3 = *(int *)(iVar1 + 0x80);
    if (iVar3 != 0) {
      gckOS_Free(param_1[1],*(undefined4 *)(iVar3 + 4));
      *(undefined4 *)(iVar3 + 4) = 0;
      gckOS_DeleteMutex(param_1[1],*(undefined4 *)(iVar3 + 8));
      gckOS_Free(param_1[1],iVar3);
      iVar1 = param_1[0xc];
    }
    gckOS_DeleteMutex(param_1[1],*(undefined4 *)(iVar1 + 0x84));
    gckOS_Free(param_1[1],param_1[0xc]);
    param_1[0xc] = 0;
    param_1[0x38] = 1;
  }
  gckMMU_Destroy(param_1[7]);
  gckCOMMAND_Destroy(param_1[4]);
  gckEVENT_Destroy(param_1[5]);
  gckHARDWARE_Destroy(param_1[3]);
  gckOS_AtomDestroy(param_1[1],param_1[8]);
  gckOS_DeleteMutex(param_1[1],param_1[0x33]);
  if (param_1[0x37] != 0) {
    gckOS_StopTimer(param_1[1]);
    gckOS_DestroyTimer(param_1[1],param_1[0x37]);
  }
  *param_1 = 0;
  gckOS_Free(param_1[1],param_1);
  return 0;
}

// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckKERNEL_AllocateVirtualCommandBuffer
// 地址：0xc0571290
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_AllocateVirtualCommandBuffer
              (int param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;

  iVar4 = *param_3;
  uVar3 = *(undefined4 *)(param_1 + 4);
  iStack_2c = 0;
  piStack_24 = (int *)0x0;
  if (iVar4 == 0 ||
      (param_3 == (int *)0x0 || (param_4 == (undefined4 *)0x0 || param_5 == (int *)0x0))) {
    return -1;
  }
  iVar1 = gckOS_Allocate(uVar3,0x2c,&piStack_24);
  if ((-1 < iVar1) && (iVar1 = gckOS_ZeroMemory(piStack_24,0x2c), -1 < iVar1)) {
    piStack_24[3] = iVar4;
    iVar1 = gckOS_AllocatePagedMemoryEx(uVar3,8,iVar4,0,piStack_24);
    if (-1 < iVar1) {
      if (param_2 == 0) {
        iVar1 = gckOS_CreateKernelVirtualMapping();
        if (iVar1 < 0) goto LAB_c05713a8;
        piStack_24[2] = iStack_2c;
        *param_5 = iStack_2c;
      }
      else {
        iVar1 = gckOS_CreateUserVirtualMapping(uVar3,*piStack_24,iVar4,&iStack_2c,&iStack_28);
        if (iVar1 < 0) goto LAB_c05713a8;
        piStack_24[1] = iStack_2c;
        *param_5 = iStack_2c;
      }
      piStack_24[10] = param_1;
      piStack_24[4] = iStack_28;
      iVar1 = gckOS_GetProcessID(piStack_24 + 7);
      if (-1 < iVar1) {
        uVar2 = *(undefined4 *)(param_1 + 0x1c);
        iVar1 = gckMMU_AllocatePages(uVar2,iStack_28,piStack_24 + 5,piStack_24 + 6);
        if (((-1 < iVar1) &&
            (iVar1 = gckOS_MapPagesEx(uVar3,*(undefined4 *)(param_1 + 8),*piStack_24,iStack_28,
                                      piStack_24[6],piStack_24[5]), -1 < iVar1)) &&
           (iVar1 = gckMMU_Flush(uVar2,1), -1 < iVar1)) {
          *param_4 = piStack_24;
          gckOS_AcquireMutex(uVar3,*(undefined4 *)(param_1 + 0xcc),0xffffffff);
          if (*(int *)(param_1 + 0xc4) == 0) {
            *(int **)(param_1 + 0xc4) = piStack_24;
            *(int **)(param_1 + 200) = piStack_24;
          }
          else {
            iVar4 = *(int *)(param_1 + 200);
            piStack_24[9] = iVar4;
            *(int **)(iVar4 + 0x20) = piStack_24;
            *(int **)(param_1 + 200) = piStack_24;
          }
          gckOS_ReleaseMutex(uVar3,*(undefined4 *)(param_1 + 0xcc));
          return 0;
        }
      }
    }
  }
LAB_c05713a8:
  if (piStack_24[6] != 0) {
    gckMMU_FreePages(*(undefined4 *)(param_1 + 0x1c),piStack_24[5],piStack_24[4]);
  }
  if (piStack_24[1] != 0) {
    gckOS_DestroyUserVirtualMapping(uVar3,*piStack_24,iVar4);
  }
  if (piStack_24[2] != 0) {
    gckOS_DestroyKernelVirtualMapping(uVar3,*piStack_24,iVar4);
  }
  if (*piStack_24 != 0) {
    gckOS_FreePagedMemory(uVar3,*piStack_24,iVar4);
  }
  gckOS_Free(uVar3,piStack_24);
  return iVar1;
}

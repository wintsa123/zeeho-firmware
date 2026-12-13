// 功能：功能未能确认；可见对 gckOS_GetPageSize、gckOS_AllocateNonPagedMemory 的调用。
// 名称：gckHARDWARE_PrepareFunctions
// 地址：0xc05806c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_PrepareFunctions(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  undefined4 auStack_18 [2];

  uVar2 = *(undefined4 *)(param_1 + 8);
  gckOS_GetPageSize(uVar2,param_1 + 0x604);
  iVar1 = gckOS_AllocateNonPagedMemory(uVar2,0,param_1 + 0x604,param_1 + 0x5f8,param_1 + 0x5fc);
  if ((-1 < iVar1) &&
     (iVar1 = gckOS_GetPhysicalAddress(uVar2,*(undefined4 *)(param_1 + 0x5fc),auStack_18),
     -1 < iVar1)) {
    *(undefined4 *)(param_1 + 0x600) = auStack_18[0];
    iVar1 = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
      *(undefined4 *)(param_1 + 0x608) = auStack_18[0];
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0x28);
      iVar1 = gckHARDWARE_SetMMUStates
                        (param_1,iVar1,1,iVar1 + 0x1000,*(undefined4 *)(param_1 + 0x5fc),&iStack_20)
      ;
      if (-1 < iVar1) {
        iStack_1c = 8;
        iVar3 = *(int *)(param_1 + 0x5fc) + iStack_20;
        iVar1 = gckHARDWARE_End(param_1,iVar3,&iStack_1c);
        if (-1 < iVar1) {
          iVar1 = 0;
          *(int *)(param_1 + 0x614) = iVar3 + iStack_20;
          *(int *)(param_1 + 0x60c) = iStack_1c + iStack_20;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x608) + iStack_20;
        }
      }
    }
  }
  return iVar1;
}

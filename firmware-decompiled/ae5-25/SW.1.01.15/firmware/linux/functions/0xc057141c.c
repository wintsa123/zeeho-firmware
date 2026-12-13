// 功能：功能未能确认；可见对 gckOS_DestroyKernelVirtualMapping、gckMMU_FreePages 的调用。
// 名称：gckKERNEL_DestroyVirtualCommandBuffer
// 地址：0xc057141c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckKERNEL_DestroyVirtualCommandBuffer
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar4 = param_3[10];
  uVar3 = *(undefined4 *)(iVar4 + 4);
  if (param_3[1] == 0) {
    gckOS_DestroyKernelVirtualMapping(uVar3,*param_3,param_2,param_4,param_4);
  }
  gckMMU_FreePages(*(undefined4 *)(iVar4 + 0x1c),param_3[5],param_3[4]);
  gckOS_UnmapPages(uVar3,param_3[4],param_3[6]);
  gckOS_FreePagedMemory(uVar3,*param_3,param_2);
  gckOS_AcquireMutex(uVar3,*(undefined4 *)(iVar4 + 0xcc),0xffffffff);
  if (*(undefined4 **)(iVar4 + 0xc4) == param_3) {
    iVar1 = param_3[8];
    *(int *)(iVar4 + 0xc4) = iVar1;
    if (iVar1 != 0) goto LAB_c0571478;
    uVar2 = 0;
  }
  else {
    iVar1 = param_3[8];
    *(int *)(param_3[9] + 0x20) = iVar1;
    if (*(undefined4 **)(iVar4 + 200) != param_3) {
      *(undefined4 *)(iVar1 + 0x24) = param_3[9];
      goto LAB_c0571478;
    }
    uVar2 = param_3[9];
  }
  *(undefined4 *)(iVar4 + 200) = uVar2;
LAB_c0571478:
  gckOS_ReleaseMutex(uVar3,*(undefined4 *)(iVar4 + 0xcc));
  gckOS_Free(uVar3,param_3);
  return 0;
}

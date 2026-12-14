// 功能：shmem 缺页处理：根据 vma 与 fault 标志调用 shmem_getpage_gfp 取页，必要时等待分配中的页。
// 名称：shmem_fault
// 地址：0xc04735b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_fault(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 ****ppppuStack_14;

  uStack_28 = 0x200;
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x10);
  uStack_30 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x34);
  if ((((*(int *)(iVar1 + 0x120) == 0) || (piVar3 = *(int **)(iVar1 + 0x120), piVar3 == (int *)0x0))
      || (*piVar3 == 0)) || ((param_2[2] < (uint)piVar3[1] || ((uint)piVar3[2] <= param_2[2])))) {
    if ((int)(*(uint *)(param_1 + 0x28) << 2) < 0) {
      uVar2 = 3;
    }
    else if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    puStack_2c = &uStack_28;
    iVar1 = shmem_getpage_gfp_constprop_0(iVar1,param_2[2],param_2 + 5,uVar2);
    if (iVar1 != 0) {
      if (iVar1 == -0xc) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
  }
  else {
    uStack_20 = *(undefined4 *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    uStack_24 = 0;
    uStack_28 = 0x100;
    ppppuStack_18 = &ppppuStack_18;
    uStack_1c = 0xc0470b99;
    ppppuStack_14 = ppppuStack_18;
    if ((*param_2 & 0xc) == 4) {
      up_read(*(int *)(param_1 + 0x20) + 0x38);
      uStack_28 = 0x400;
    }
    iVar1 = *piVar3;
    prepare_to_wait(iVar1,&uStack_24,2);
    schedule();
    finish_wait(iVar1,&uStack_24);
  }
  return uStack_28;
}

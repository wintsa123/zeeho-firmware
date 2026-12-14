// 功能：把 VMA 从文件 address_space 的共享映射结构删除：在 i_mmap_lock 保护下 vma_interval_tree_remove，VM_SHARED 时递减 i_mmap_writable，并回退 VM_DENYWRITE 的 inode 写计数。
// 名称：__remove_shared_vm_struct
// 地址：0xc047dce8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __remove_shared_vm_struct(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 << 0x14 < 0) {
    piVar2 = (int *)(*(int *)(param_2 + 0x10) + 0xb8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    iVar3 = *(int *)(param_1 + 0x28);
  }
  piVar2 = (int *)(iVar3 << 0x1c);
  if ((int)piVar2 < 0) {
    piVar2 = (int *)(param_3 + 0xc);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
  }
  disableIRQinterrupts();
  vma_interval_tree_remove(param_1,param_3 + 0x10,param_3,piVar2,param_4);
  enableIRQinterrupts();
  return;
}

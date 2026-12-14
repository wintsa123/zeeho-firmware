// 功能：通用文件 mmap 回调：校验文件 mapping 的 a_ops 可映射、更新 atime，并把 vma->vm_ops 指向 generic_file_vm_ops。
// 名称：generic_file_mmap
// 地址：0xc0461cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_file_mmap(int param_1,int param_2)

{
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x8c) + 0x2c) + 4) == 0) {
    return 0xfffffff8;
  }
  if (-1 < *(int *)(param_1 + 0x1c) << 0xd) {
    touch_atime(param_1 + 8);
  }
  *(undefined **)(param_2 + 0x48) = &DAT_c06d1500;
  return 0;
}

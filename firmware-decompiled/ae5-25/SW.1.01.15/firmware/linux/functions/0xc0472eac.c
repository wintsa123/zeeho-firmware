// 功能：功能未能确认；可见对 shmem_undo_range、current_time 的调用。
// 名称：shmem_truncate_range
// 地址：0xc0472eac
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_truncate_range(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;

  shmem_undo_range();
  current_time(&uStack_20,param_1);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_20;
  *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
  return;
}

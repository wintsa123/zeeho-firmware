// 功能：遍历 shm_ids 的 idr，对所有已标记删除且无附加者的共享内存段调用 shm_destroy 清理。
// 名称：shm_destroy_orphaned
// 地址：0xc04fe9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_destroy_orphaned(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x6c;
  down_write(iVar1);
  if (*(int *)(param_1 + 100) == 0) {
    up_write(iVar1);
    return;
  }
  idr_for_each(param_1 + 0x78,0xc04fe979,param_1);
  up_write(iVar1);
  return;
}

// 功能：尝试销毁孤儿共享内存段：若段标记了删除且 shm_nattch 为 0，则调用 shm_destroy 回收。
// 名称：shm_try_destroy_orphaned
// 地址：0xc04fe978
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_try_destroy_orphaned(undefined4 param_1,int param_2,int param_3)

{
  if (((*(int *)(param_2 + 0x4c) == 0) && (*(int *)(param_2 + 0x2c) == 0)) &&
     ((*(int *)(param_3 + 0xcc) != 0 || ((int)((uint)*(ushort *)(param_2 + 0x1c) << 0x16) < 0)))) {
    shm_destroy(param_3);
    return 0;
  }
  return 0;
}

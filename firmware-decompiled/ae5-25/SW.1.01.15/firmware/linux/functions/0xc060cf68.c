// 功能：释放 ashmem_area：删除其全部区间记录，关闭可能建立的 shmem 文件并把 area 对象归还缓存。
// 名称：ashmem_release
// 地址：0xc060cf68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ashmem_release(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x78);
  mutex_lock(&DAT_c082ddc4);
  piVar1 = *(int **)(iVar3 + 0x10c);
  piVar2 = (int *)**(int **)(iVar3 + 0x10c);
  while ((int *)(iVar3 + 0x10c) != piVar1) {
    range_del(piVar1 + -2);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  mutex_unlock(&DAT_c082ddc4);
  if (*(int *)(iVar3 + 0x114) != 0) {
    fput();
  }
  kmem_cache_free(DAT_c0800d2c,iVar3);
  return 0;
}

// 功能：失效块设备全部页缓存：存在缓存页时刷新 BH LRU、排空 per-cpu LRU 并 invalidate_mapping_pages 扫描全范围，随后清理该 inode 的 cleancache
// 名称：invalidate_bdev
// 地址：0xc04b2ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_bdev(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x20);
  if (piVar1[8] != 0) {
    invalidate_bh_lrus();
    lru_add_drain_all();
    invalidate_mapping_pages(piVar1,0,0xffffffff);
  }
  if (*(int *)(*(int *)(*piVar1 + 0x1c) + 0x280) < 0) {
    return;
  }
  __cleancache_invalidate_inode(piVar1);
  return;
}

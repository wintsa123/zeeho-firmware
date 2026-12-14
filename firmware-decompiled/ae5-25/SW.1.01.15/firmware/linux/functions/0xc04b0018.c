// 功能：清空每 CPU 的 buffer_head 小型 LRU 缓存：遍历 DAT_c0819a8c 起共 16 个表项，对每个非空项调用 __brelse 释放引用并把表项清零，用于 inode 回收或缓存失效时的批量释放。
// 名称：invalidate_bh_lru
// 地址：0xc04b0018
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_bh_lru(void)

{
  int *piVar1;

  piVar1 = (int *)&DAT_c0819a8c;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      __brelse();
    }
    *piVar1 = 0;
  } while (piVar1 != &DAT_c0819acc);
  return;
}

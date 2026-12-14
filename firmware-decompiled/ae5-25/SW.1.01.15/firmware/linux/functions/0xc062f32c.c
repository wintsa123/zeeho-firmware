// 功能：释放邻居哈希表的 RCU 回调：释放哈希桶数组，并按分配方式回收哈希表内存。
// 名称：neigh_hash_free_rcu
// 地址：0xc062f32c
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_hash_free_rcu(int param_1)

{
  uint uVar1;

  uVar1 = 4 << (*(uint *)(param_1 + -0x14) & 0xff);
  if (uVar1 < 0x1001) {
    kfree(*(undefined4 *)(param_1 + -0x18));
    kfree(param_1 + -0x18);
    return;
  }
  free_pages(*(undefined4 *)(param_1 + -0x18),0x20 - LZCOUNT(uVar1 - 1 >> 0xc));
  kfree(param_1 + -0x18);
  return;
}

// 功能：迁移前本地准备：调用 lru_add_drain 排空当前 CPU 的 LRU 批缓存
// 名称：migrate_prep_local
// 地址：0xc048c4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 migrate_prep_local(void)

{
  lru_add_drain();
  return 0;
}

// 功能：功能未能确认；可见对 lru_add_drain_all 的调用。
// 名称：migrate_prep
// 地址：0xc048c4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 migrate_prep(void)

{
  lru_add_drain_all();
  return 0;
}

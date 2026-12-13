// 功能：功能未能确认；可见对 lru_add_drain 的调用。
// 名称：migrate_prep_local
// 地址：0xc048c4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 migrate_prep_local(void)

{
  lru_add_drain();
  return 0;
}

// 功能：功能未能确认；可见对 __wait_rcu_gp、kmem_cache_destroy 的调用。
// 名称：inet_frags_fini
// 地址：0xc0681068
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frags_fini(int param_1)

{
  undefined4 uStack_28;
  undefined1 auStack_24 [24];

  uStack_28 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_28,auStack_24);
  kmem_cache_destroy(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

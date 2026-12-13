// 功能：功能未能确认；可见对 call_rcu_sched、kmem_freepages 的调用。
// 名称：slab_destroy
// 地址：0xc048b138
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_destroy(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 8);
  if (*(int *)(param_1 + 0x1c) << 0xc < 0) {
    call_rcu_sched(param_2 + 0x14,0xc048a66d);
  }
  else {
    kmem_freepages();
  }
  if (*(int *)(param_1 + 0x1c) < 0) {
    kmem_cache_free(*(undefined4 *)(param_1 + 0x34),uVar1);
    return;
  }
  return;
}

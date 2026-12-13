// 功能：功能未能确认；可见对 del_timer、kfree 的调用。
// 名称：flow_cache_fini
// 地址：0xc063a3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_fini(int param_1)

{
  undefined4 *puVar1;

  del_timer(param_1 + 0x848);
  puVar1 = *(undefined4 **)(param_1 + 0x830);
  kfree(*puVar1);
  *puVar1 = 0;
  free_percpu(*(undefined4 *)(param_1 + 0x830));
  *(undefined4 *)(param_1 + 0x830) = 0;
  return;
}

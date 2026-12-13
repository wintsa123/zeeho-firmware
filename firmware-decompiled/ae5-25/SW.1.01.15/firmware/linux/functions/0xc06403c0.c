// 功能：功能未能确认；可见对 module_put、call_rcu_sched 的调用。
// 名称：tcf_destroy
// 地址：0xc06403c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_destroy(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x20))();
  if (iVar1 == 0) {
    return 0;
  }
  module_put(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x38));
  call_rcu_sched(param_1 + 0x24,0x24);
  return iVar1;
}

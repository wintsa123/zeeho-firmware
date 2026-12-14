// 功能：清空 FIB nexthop 异常缓存（fnhe）关联的缓存路由：若 fnhe+0x1c 与 +0x20 的 dst 指针非空则置空并通过 call_rcu_sched 延迟释放，避免并发读者访问已释放路由。
// 名称：fnhe_flush_routes
// 地址：0xc064fe98
// 组件：Linux
// 反编译器：Ghidra 12.2

void fnhe_flush_routes(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    call_rcu_sched(iVar1,0xc064fbe1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  call_rcu_sched(iVar1,0xc064fbe1);
  return;
}

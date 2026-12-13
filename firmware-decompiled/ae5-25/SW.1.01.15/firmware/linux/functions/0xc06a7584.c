// 功能：功能未能确认；可见对 fib6_walker_unlink_constprop_0、__local_bh_enable_ip 的调用。
// 名称：ipv6_route_seq_stop
// 地址：0xc06a7584
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_route_seq_stop(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*(int *)(iVar1 + 0xc) != 0) {
    if (*(int *)(iVar1 + 0x14) == 3) {
      if (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8)) {
        fib6_walker_unlink_constprop_0();
      }
    }
    else {
      fib6_walker_unlink_constprop_0();
    }
  }
  __local_bh_enable_ip(0xc06a7596,0x200);
  return;
}

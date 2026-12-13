// 功能：功能未能确认；可见对 rtm_to_fib6_config、ip6_route_add 的调用。
// 名称：inet6_rtm_newroute
// 地址：0xc06a6858
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_rtm_newroute(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_90 [112];
  int iStack_20;

  iVar1 = rtm_to_fib6_config(param_1,param_2,auStack_90);
  if (-1 < iVar1) {
    if (iStack_20 == 0) {
      ip6_route_add(auStack_90);
      return;
    }
    ip6_route_multipath_add();
  }
  return;
}

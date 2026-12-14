// 功能：IPv6 路由子系统退出清理：注销 pernet 子系统与设备通知，执行 xfrm 终结、GC 清理并销毁缓存。
// 名称：ip6_route_cleanup
// 地址：0xc06a6f18
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_cleanup(void)

{
  unregister_netdevice_notifier(&DAT_c0832b18);
  unregister_pernet_subsys(&DAT_c0832afc);
  xfrm6_fini();
  fib6_gc_cleanup();
  unregister_pernet_subsys(&DAT_c0832ac4);
  unregister_pernet_subsys(&DAT_c0832ae0);
  kmem_cache_destroy(DAT_c08328e4);
  return;
}

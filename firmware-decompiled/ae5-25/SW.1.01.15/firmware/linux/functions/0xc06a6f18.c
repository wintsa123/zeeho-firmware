// 功能：功能未能确认；可见对 unregister_netdevice_notifier、unregister_pernet_subsys 的调用。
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

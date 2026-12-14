// 功能：禁用IPv4接口时清理FIB：调用fib_sync_down_dev把走该设备的路由标死，fib_flush清表，rt_cache_flush并arp_ifdown。
// 名称：fib_disable_ip
// 地址：0xc067d048
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_disable_ip(undefined4 param_1)

{
  int iVar1;

  iVar1 = fib_sync_down_dev();
  if (iVar1 != 0) {
    fib_flush_constprop_0();
  }
  rt_cache_flush(&DAT_c082e2c8);
  arp_ifdown(param_1);
  return;
}

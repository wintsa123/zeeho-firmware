// 功能：功能未能确认；可见对 unregister_netdev、flush_work 的调用。
// 名称：gether_cleanup
// 地址：0xc05de1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gether_cleanup(void)

{
  if (_DAT_c084a9f0 != 0) {
    unregister_netdev(*(undefined4 *)(_DAT_c084a9f0 + 4));
    flush_work(_DAT_c084a9f0 + 0x3c);
    free_netdev(*(undefined4 *)(_DAT_c084a9f0 + 4));
    _DAT_c084a9f0 = 0;
  }
  return;
}

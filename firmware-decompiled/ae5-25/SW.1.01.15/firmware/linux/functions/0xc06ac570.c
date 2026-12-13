// 功能：将调用转交给 unregister_netdevice_notifier。
// 名称：ndisc_late_cleanup
// 地址：0xc06ac570
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_late_cleanup(void)

{
  unregister_netdevice_notifier(&DAT_c0832c74);
  return;
}

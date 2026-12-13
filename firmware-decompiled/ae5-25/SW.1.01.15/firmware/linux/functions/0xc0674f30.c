// 功能：将调用转交给 unregister_pernet_subsys。
// 名称：udp4_proc_exit
// 地址：0xc0674f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp4_proc_exit(void)

{
  unregister_pernet_subsys(&DAT_c083034c);
  return;
}

// 功能：将调用转交给 udp_proc_unregister。
// 名称：udp6_proc_exit
// 地址：0xc06ae654
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp6_proc_exit(undefined4 param_1)

{
  udp_proc_unregister(param_1,&DAT_c0832c98);
  return;
}

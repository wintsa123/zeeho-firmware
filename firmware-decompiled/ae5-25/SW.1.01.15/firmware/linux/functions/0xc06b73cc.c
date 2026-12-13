// 功能：将调用转交给 tcp_proc_unregister。
// 名称：tcp6_proc_exit
// 地址：0xc06b73cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp6_proc_exit(undefined4 param_1)

{
  tcp_proc_unregister(param_1,&DAT_c0833134);
  return;
}

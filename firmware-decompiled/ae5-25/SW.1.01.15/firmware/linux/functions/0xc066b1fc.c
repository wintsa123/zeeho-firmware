// 功能：将调用转交给 inet_csk_init_xmit_timers。
// 名称：tcp_init_xmit_timers
// 地址：0xc066b1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_init_xmit_timers(undefined4 param_1)

{
  inet_csk_init_xmit_timers(param_1,0xc066b151,0xc066a969,0xc066a60d);
  return;
}

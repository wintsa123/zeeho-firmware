// 功能：将调用转交给 __tcp_v4_send_check。
// 名称：tcp_v4_send_check
// 地址：0xc066cd24
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_send_check(undefined4 *param_1,undefined4 param_2)

{
  __tcp_v4_send_check(param_2,param_1[0x73],*param_1);
  return;
}

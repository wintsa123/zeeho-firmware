// 功能：将调用转交给 inet_diag_dump_one_icsk。
// 名称：tcp_diag_dump_one
// 地址：0xc0688474
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_diag_dump_one(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  inet_diag_dump_one_icsk(&DAT_c084d184,param_1,param_2,param_3);
  return;
}

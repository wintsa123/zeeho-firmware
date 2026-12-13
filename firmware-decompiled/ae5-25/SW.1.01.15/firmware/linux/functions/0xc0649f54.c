// 功能：将调用转交给 seq_open_net。
// 名称：nflog_open
// 地址：0xc0649f54
// 组件：Linux
// 反编译器：Ghidra 12.2

void nflog_open(undefined4 param_1,undefined4 param_2)

{
  seq_open_net(param_1,param_2,&PTR_seq_start_1_c06f90cc,0);
  return;
}

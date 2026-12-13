// 功能：将调用转交给 seq_open_net。
// 名称：igmp6_mcf_seq_open
// 地址：0xc06b1760
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_mcf_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open_net(param_1,param_2,&PTR_igmp6_mcf_seq_start_1_c06fc168,0xc);
  return;
}

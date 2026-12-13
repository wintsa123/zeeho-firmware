// 功能：将调用转交给 seq_open_net。
// 名称：netlink_seq_open
// 地址：0xc06461ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open_net(param_1,param_2,&PTR_netlink_seq_start_1_c06f8fbc,0x24);
  return;
}

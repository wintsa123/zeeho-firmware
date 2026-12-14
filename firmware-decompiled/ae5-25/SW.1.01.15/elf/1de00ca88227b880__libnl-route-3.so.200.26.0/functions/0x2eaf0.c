// 功能：实现 rtnl_link_set_num_tx_queues：设置、写入或发送数据；读写参数对象字段，使用常量 0x388、0x400000。
// 名称：rtnl_link_set_num_tx_queues
// 地址：0x2eaf0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_num_tx_queues(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x388) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x400000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}

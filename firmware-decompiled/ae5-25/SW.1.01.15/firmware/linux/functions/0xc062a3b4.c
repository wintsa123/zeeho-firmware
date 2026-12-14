// 功能：默认的时间戳信息回调：填写 SOF_TIMESTAMPING 软件能力掩码（0x1a）并把硬件 PHC 索引置为 -1。
// 名称：ethtool_op_get_ts_info
// 地址：0xc062a3b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_op_get_ts_info(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0x1a;
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  return 0;
}

// 功能：功能未能确认；可见将 0x1a 写入 param_2 偏移 4 处的操作。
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

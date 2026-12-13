// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe8 处的操作。
// 名称：blk_mq_hw_sysfs_poll_store
// 地址：0xc0522ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hw_sysfs_poll_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  return param_3;
}

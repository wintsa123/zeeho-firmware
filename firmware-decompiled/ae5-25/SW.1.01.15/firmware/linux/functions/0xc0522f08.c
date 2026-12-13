// 功能：将调用转交给 sprintf。
// 名称：blk_mq_hw_sysfs_poll_show
// 地址：0xc0522f08
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_hw_sysfs_poll_show(int param_1,char *param_2)

{
  sprintf(param_2,"considered=%lu, invoked=%lu, success=%lu\n",*(ulong *)(param_1 + 0xe4),
          *(ulong *)(param_1 + 0xe8),*(ulong *)(param_1 + 0xec));
  return;
}

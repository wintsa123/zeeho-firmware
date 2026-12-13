// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：scsi_free_host_cmd_pool
// 地址：0xc0595260
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_free_host_cmd_pool(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x10));
  kfree(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1);
  return;
}

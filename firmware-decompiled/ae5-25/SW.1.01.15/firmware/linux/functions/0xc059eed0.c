// 功能：功能未能确认；可见对 sprintf、remove_proc_entry 的调用。
// 名称：scsi_proc_host_rm
// 地址：0xc059eed0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_proc_host_rm(int param_1)

{
  char acStack_12 [10];

  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x6c) == 0) {
    return;
  }
  sprintf(acStack_12,"%d",*(int *)(param_1 + 0xa4));
  remove_proc_entry(acStack_12,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x6c));
  return;
}

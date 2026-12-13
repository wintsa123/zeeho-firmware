// 功能：功能未能确认；可见对 dev_printk、dump_stack 的调用。
// 名称：scsi_flush_work
// 地址：0xc05964c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_flush_work(int param_1)

{
  if (*(int *)(param_1 + 0x100) == 0) {
    dev_printk(&DAT_c07552e8,param_1 + 0x130,
               "ERROR: Scsi host \'%s\' attempted to flush scsi-work, when no workqueue created.\n",
               *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4));
    dump_stack();
    return;
  }
  flush_workqueue();
  return;
}

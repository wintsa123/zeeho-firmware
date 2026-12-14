// 功能：刷新 host 的 SCSI 工作队列；队列不存在时打印错误。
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

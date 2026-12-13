// 功能：功能未能确认；可见对 dev_printk、dump_stack 的调用。
// 名称：scsi_queue_work
// 地址：0xc059648c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_queue_work(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x100) == 0) {
    dev_printk(&DAT_c07552e8,param_1 + 0x130,
               "ERROR: Scsi host \'%s\' attempted to queue scsi-work, when no workqueue created.\n",
               *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4),param_4);
    dump_stack();
    return 0xffffffea;
  }
  uVar1 = queue_work_on(1,*(int *)(param_1 + 0x100),param_2);
  return uVar1;
}

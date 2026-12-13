// 功能：功能未能确认；可见对 scsi_run_queue、msleep_interruptible 的调用。
// 名称：scsi_device_quiesce
// 地址：0xc0599e68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_device_quiesce(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 900);
  if (iVar1 == 5) goto LAB_c0599e94;
  if ((iVar1 != 2) && (1 < iVar1 - 6U)) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 900) = 5;
  scsi_run_queue(*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x18);
  while (iVar1 != 0) {
    msleep_interruptible(200);
LAB_c0599e94:
    scsi_run_queue(*(undefined4 *)(param_1 + 4));
    iVar1 = *(int *)(param_1 + 0x18);
  }
  return 0;
}

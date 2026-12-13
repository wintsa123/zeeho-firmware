// 功能：功能未能确认；SCSI的恢复路径（scsi_device_resume），调用 scsi_run_queue。
// 名称：scsi_device_resume
// 地址：0xc0599b28
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_device_resume(int param_1)

{
  if (*(int *)(param_1 + 900) == 5) {
    *(undefined4 *)(param_1 + 900) = 2;
    scsi_run_queue(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}

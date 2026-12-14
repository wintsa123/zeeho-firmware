// 功能：恢复 SCSI 设备到运行状态并运行其请求队列。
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

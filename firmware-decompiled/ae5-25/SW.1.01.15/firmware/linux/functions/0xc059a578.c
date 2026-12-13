// 功能：功能未能确认；可见对 scsi_run_queue 的调用。
// 名称：device_resume_fn
// 地址：0xc059a578
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_resume_fn(int param_1)

{
  if (*(int *)(param_1 + 900) == 5) {
    *(undefined4 *)(param_1 + 900) = 2;
    scsi_run_queue(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}

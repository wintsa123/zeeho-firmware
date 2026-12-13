// 功能：功能未能确认；SCSI的调度路径（scsi_schedule_eh），调用 scsi_host_set_state、wake_up_process。
// 名称：scsi_schedule_eh
// 地址：0xc0596cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_schedule_eh(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = scsi_host_set_state(param_1,5,param_3,param_4,param_4);
  if (((iVar1 == 0) || (iVar1 = scsi_host_set_state(param_1,6), iVar1 == 0)) &&
     (*(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1,
     *(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x94))) {
    wake_up_process(*(undefined4 *)(param_1 + 0x3c));
    return;
  }
  return;
}

// 功能：功能未能确认；可见对 find_process_by_pid_part_0、find_task_by_vpid 的调用。
// 名称：sys_sched_getscheduler
// 地址：0xc0434b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_sched_getscheduler(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    return 0xffffffea;
  }
  if (param_1 == 0) {
    iVar1 = find_process_by_pid_part_0();
  }
  else {
    iVar1 = find_task_by_vpid();
  }
  if (iVar1 == 0) {
    return 0xfffffffd;
  }
  return (*(byte *)(iVar1 + 0x1b0) & 1) << 0x1e | *(uint *)(iVar1 + 0x140);
}

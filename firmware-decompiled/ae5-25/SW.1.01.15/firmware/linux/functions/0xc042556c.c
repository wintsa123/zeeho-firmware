// 功能：功能未能确认；可见对 warn_slowpath_null、task_set_jobctl_pending 的调用。
// 名称：ptrace_trap_notify
// 地址：0xc042556c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ptrace_trap_notify(int param_1)

{
  undefined4 uVar1;

  if ((-1 < *(int *)(param_1 + 0x10) << 0xf) && (DAT_c08346d6 == '\0')) {
    DAT_c08346d6 = '\x01';
    warn_slowpath_null("kernel/signal.c",0x341);
  }
  task_set_jobctl_pending(param_1,0x100000);
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x1a8) & 0x400000) != 0) {
    uVar1 = 8;
  }
  signal_wake_up_state(param_1,uVar1);
  return;
}

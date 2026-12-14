// 功能：proc_pid_personality：输出 /proc/pid/personality；加 task->sighand->siglock 后 ptrace_may_access(task,10) 检查，通过则 seq_printf("%08x\n", task->personality) 打印 personality 值，否则返回 -1。
// 名称：proc_pid_personality
// 地址：0xc04c5b40
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_pid_personality(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = mutex_lock_killable(*(int *)(param_4 + 0x338) + 0x298);
  if (iVar1 == 0) {
    iVar1 = ptrace_may_access(param_4,10);
    if (iVar1 != 0) {
      seq_printf(param_1,"%08x\n",*(undefined4 *)(param_4 + 0x1ac));
      mutex_unlock(*(int *)(param_4 + 0x338) + 0x298);
      return 0;
    }
    iVar1 = -1;
    mutex_unlock(*(int *)(param_4 + 0x338) + 0x298);
  }
  return iVar1;
}

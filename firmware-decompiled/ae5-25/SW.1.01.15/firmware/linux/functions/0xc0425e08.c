// 功能：构造 ptrace 事件 siginfo 并调用 ptrace_stop，使任务进入 ptrace 停止等待 tracer。
// 名称：ptrace_do_notify
// 地址：0xc0425e08
// 组件：Linux
// 反编译器：Ghidra 12.2

void ptrace_do_notify(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 auStack_98 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;

  __memzero(auStack_98,0x80);
  auStack_98[0] = param_1;
  uStack_90 = param_2;
  uStack_8c = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_98 & 0xffffe000) + 0xc),0);
  iStack_88 = *(int *)(*(int *)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x308) + 4);
  if (iStack_88 == -1) {
    iStack_88 = 0xfffe;
  }
  ptrace_stop(param_2,param_3,1,auStack_98);
  return;
}

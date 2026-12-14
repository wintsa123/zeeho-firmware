// 功能：向调试器报告 ptrace 事件：取当前任务执行 task_work_run，关中断调用 ptrace_do_notify 传递 SIGTRAP 等状态，再开中断进入调试停顿。
// 名称：ptrace_notify
// 地址：0xc04266f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ptrace_notify(uint param_1)

{
  code *pcVar1;
  undefined1 auStack_10 [4];
  uint uStack_c;

  if ((param_1 & 0xffff007f) != 5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0426728);
    (*pcVar1)();
  }
  if (*(int *)(*(int *)(((uint)auStack_10 & 0xffffe000) + 0xc) + 0x374) != 0) {
    uStack_c = param_1;
    task_work_run(param_1,param_1);
    param_1 = uStack_c;
  }
  disableIRQinterrupts();
  ptrace_do_notify(5,param_1,0x40004);
  enableIRQinterrupts();
  return;
}

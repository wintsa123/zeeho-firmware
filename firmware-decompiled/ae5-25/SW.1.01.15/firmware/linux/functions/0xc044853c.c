// 功能：更新 rlimit_cpu。
// 名称：update_rlimit_cpu
// 地址：0xc044853c
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_rlimit_cpu(undefined4 param_1,int param_2)

{
  int aiStack_10 [3];

  aiStack_10[0] = param_2 * 1000000000;
  aiStack_10[1] = 0;
  disableIRQinterrupts();
  set_process_cpu_timer(param_1,0,aiStack_10);
  enableIRQinterrupts();
  return;
}

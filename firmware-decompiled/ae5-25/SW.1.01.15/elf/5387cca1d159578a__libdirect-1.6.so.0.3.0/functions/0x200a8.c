// 功能：实现 direct_trap：处理相关业务逻辑；调用 direct_log_domain_log、direct_gettid、sigqueue、tgkill、s，使用字符串 "direct_trap"，并访问全局量 PTR_s_Direct_Trap_000354c8。
// 名称：direct_trap
// 地址：0x200a8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_trap(undefined4 param_1,int param_2)

{
  sigval __val;
  __pid_t __pid;

  direct_log_domain_log
            (&PTR_s_Direct_Trap_000354c8,6,"direct_trap","system.c",0x70,
             "Raising signal %d from %s...\n",param_2,param_1);
  __val.sival_int = direct_gettid();
  __pid = direct_gettid();
  sigqueue(__pid,param_2,__val);
  direct_log_domain_log
            (&PTR_s_Direct_Trap_000354c8,6,"direct_trap","system.c",0x79,
             "...tgkill(%d) on ourself returned, maybe blocked, calling %s()!\n",param_2,
             "exit_group");
  syscall(0xf8,0x192fa3ab);
  return;
}

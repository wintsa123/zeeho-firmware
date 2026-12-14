// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001206c、system、puts，使用字符串 "echo OOM"，并访问全局量 DAT_00028128，根据条件分支处理。
// 名称：FUN_00011b7c
// 地址：0x11b7c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00011b7c(int param_1)

{
  if (param_1 == 10) {
    if (DAT_00028128 != 0) {
      FUN_0001206c(DAT_00028128);
    }
    system("echo OOM ");
    system("free ");
    system("cat /proc/meminfo");
    system("./media/sda1/procrank");
    puts("received SIGUSR1");
  }
  else if (param_1 == 9) {
    puts("received SIGKILL");
  }
  else if (param_1 == 0x13) {
    puts("received SIGSTOP");
  }
  return;
}

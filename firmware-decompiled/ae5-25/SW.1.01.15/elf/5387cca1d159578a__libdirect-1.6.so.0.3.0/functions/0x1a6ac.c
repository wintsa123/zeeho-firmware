// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sigaction、__errno_location、direct_messages_perror，使用字符串 "Direct/Signals: Unable to restore previous ha…"，并访问全局量 DAT_000356f4，根据条件分支处理。
// 名称：FUN_0001a6ac
// 地址：0x1a6ac
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001a6ac(void)

{
  int iVar1;
  int *piVar2;
  sigaction *__act;
  _func_4849 *__sig;

  __act = (sigaction *)&DAT_000356f4;
  do {
    __sig = __act[-1].sa_restorer;
    if (__sig != (_func_4849 *)0xffffffff) {
      iVar1 = sigaction((int)__sig,__act,(sigaction *)0x0);
      if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
        piVar2 = __errno_location();
        direct_messages_perror
                  (*piVar2,"Direct/Signals: Unable to restore previous handler for signal %d!\n",
                   __sig);
      }
      __act[-1].sa_restorer = (_func_4849 *)0xffffffff;
    }
    __act = (sigaction *)&__act[2].sa_mask;
  } while (__act != (sigaction *)0x36444);
  return;
}

// 功能：实现 direct_signals_initialize：初始化、分配或创建对象并建立所需关联；调用 direct_recursive_mutex_init、sigismember、sigemptyset、sigaction、__errno_location，使用字符串 "Direct/Signals: Unable to install signal hand…"，并访问全局量 DAT_00036440，根据条件分支处理。
// 名称：direct_signals_initialize
// 地址：0x1af50
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_signals_initialize(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  undefined4 *puVar4;
  sigaction *__oact;
  _func_4849 *__signo;
  _union_1051 local_b4;
  sigset_t sStack_b0;
  undefined4 local_30;

  direct_recursive_mutex_init(&DAT_00036440);
  __oact = (sigaction *)&DAT_000356f4;
  puVar4 = &DAT_00022cd8;
  do {
    while (piVar2 = direct_config, __oact[-1].sa_restorer = (_func_4849 *)0xffffffff,
          (char)piVar2[6] == '\0') {
LAB_0001af90:
      __oact = (sigaction *)&__oact[2].sa_mask;
      puVar4 = puVar4 + 1;
      if (__oact == (sigaction *)0x36444) {
        return 0;
      }
    }
    __signo = (_func_4849 *)*puVar4;
    iVar1 = sigismember((sigset_t *)(piVar2 + 7),(int)__signo);
    if (iVar1 != 0) goto LAB_0001af90;
    if (__signo != (_func_4849 *)0xb) {
      local_30 = 0x40000004;
      uVar3 = extraout_r3;
    }
    else {
      uVar3 = 4;
    }
    local_b4.sa_handler = (__sighandler_t)&DAT_0001a8d9;
    if (__signo == (_func_4849 *)0xb) {
      local_30 = uVar3;
    }
    sigemptyset(&sStack_b0);
    iVar1 = sigaction((int)__signo,(sigaction *)&local_b4,__oact);
    if (iVar1 != 0) {
      if (-1 < *direct_config << 0x1c) {
        piVar2 = __errno_location();
        direct_messages_perror
                  (*piVar2,"Direct/Signals: Unable to install signal handler for signal %d!\n",
                   __signo);
      }
      goto LAB_0001af90;
    }
    __oact[-1].sa_restorer = __signo;
    __oact = (sigaction *)&__oact[2].sa_mask;
    puVar4 = puVar4 + 1;
    if (__oact == (sigaction *)0x36444) {
      return 0;
    }
  } while( true );
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sigemptyset、pthread_sigmask、free、__assert_perror_fail、pthread_attr_init，使用字符串 "../sysdeps/nptl/gai_misc.h"，根据条件分支处理，返回处理结果。
// 名称：FUN_000110ec
// 地址：0x110ec
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000110ec(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *__arg;
  undefined4 extraout_r1;
  code *pcVar3;
  undefined4 uVar4;
  pthread_attr_t *__attr;
  int unaff_r7;
  pthread_t pStack_d0;
  pthread_attr_t pStack_cc;
  undefined4 *puStack_a4;
  undefined1 *puStack_a0;
  sigset_t sStack_90;

  sigemptyset(&sStack_90);
  iVar1 = pthread_sigmask(2,&sStack_90,(__sigset_t *)0x0);
  if (iVar1 == 0) {
    uVar4 = param_1[1];
    pcVar3 = (code *)*param_1;
    free(param_1);
    (*pcVar3)(uVar4);
    return 0;
  }
  __assert_perror_fail(iVar1,"../sysdeps/nptl/gai_misc.h",0x53,"__gai_start_notify_thread");
  puVar2 = (undefined4 *)(unaff_r7 >> 0x12);
  puStack_a4 = param_1;
  if (puVar2[2] == 2) {
    __attr = (pthread_attr_t *)puVar2[4];
    puStack_a0 = (undefined1 *)&sStack_90;
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_cc;
      puStack_a0 = (undefined1 *)&sStack_90;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(8);
    if (__arg == (undefined4 *)0x0) {
      return -1;
    }
    uVar4 = *puVar2;
    *__arg = puVar2[3];
    __arg[1] = uVar4;
    iVar1 = pthread_create(&pStack_d0,__attr,FUN_000110ec + 1,__arg);
    if (iVar1 < 0) {
      free(__arg);
      return -1;
    }
  }
  else if (puVar2[2] == 0) {
    puStack_a0 = (undefined1 *)&sStack_90;
    iVar1 = __gai_sigqueue(puVar2[1],*puVar2,extraout_r1);
    return iVar1 >> 0x1f;
  }
  return 0;
}

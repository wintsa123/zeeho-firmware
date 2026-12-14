// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00036874、FUN_0003a7c0、exit、operator_new、pthread_mutex_init，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000377b8
// 地址：0x377b8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_000377b8(undefined4 *param_1,int param_2,uint param_3,code *param_4,undefined4 param_5,
            undefined4 param_6)

{
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;
  pthread_condattr_t apStack_1c [2];

  param_1[2] = param_4;
  param_1[5] = param_2;
  param_1[4] = param_5;
  param_1[3] = param_6;
  if (param_3 == 0) {
    FUN_00036874(param_1[7]);
    param_3 = (*param_4)();
    if (param_1[6] == 0 && param_3 == 0) {
      param_1[6] = 2;
    }
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041220,0x3b3,
                 "false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_2 == 1) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041220,0x3c4,
                 "false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *param_1 = &__mutex->__data;
  __cond = operator_new(0x30);
  pthread_condattr_init(apStack_1c);
  pthread_condattr_setpshared(apStack_1c,0);
  pthread_condattr_setclock(apStack_1c,1);
  pthread_cond_init(__cond,apStack_1c);
  pthread_condattr_destroy(apStack_1c);
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[1] = &__cond->__data;
  param_1[10] = param_3;
  if ((param_3 & 3) == 0) {
    return 0;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041220,0x3dc,
               "Warnning!!! mAddrBase=0x%08x this Addr maybe very slowly\n",param_3);
  return 0;
}

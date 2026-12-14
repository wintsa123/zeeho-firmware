// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、pthread_mutex_init、av_free、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0033f900、LAB_0033f8c0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0033f87c
// 地址：0x33f87c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0033f87c(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  switch(param_2) {
  case 0:
    goto switchD_0033f884_caseD_0;
  case 1:
    if (*param_1 == 0) {
      __mutex = (pthread_mutex_t *)av_malloc(0x18);
      if (__mutex == (pthread_mutex_t *)0x0) {
        return -0xc;
      }
      iVar2 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar2 != 0) {
        av_free(__mutex);
        return -iVar2;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        if (iVar2 != 0) goto LAB_0033f900;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = (int)&__mutex->__data;
LAB_0033f900:
      DataMemoryBarrier(0x1b);
      if (iVar2 != 0) {
        pthread_mutex_destroy(__mutex);
        av_free(__mutex);
      }
    }
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)*param_1);
    break;
  case 2:
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)*param_1);
    break;
  case 3:
    if (*param_1 != 0) {
      pthread_mutex_destroy((pthread_mutex_t *)*param_1);
    }
    av_free(*param_1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      if (*param_1 != *param_1) goto LAB_0033f8c0;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 0;
LAB_0033f8c0:
    DataMemoryBarrier(0x1b);
    return 0;
  default:
    return 1;
  }
  if (iVar2 != 0) {
    return -iVar2;
  }
switchD_0033f884_caseD_0:
  return 0;
}

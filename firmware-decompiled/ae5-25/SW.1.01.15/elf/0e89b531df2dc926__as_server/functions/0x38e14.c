// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、pthread_mutex_lock、fopen、__errno_location、strerror，使用字符串 "wb"，并访问全局量 DAT_00058584，根据条件分支处理。
// 名称：FUN_00038e14
// 地址：0x38e14
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00038e14(undefined4 *param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 2);
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_lock(__mutex);
  if (param_2 != (char *)0x0) {
    if (param_3 == 0) {
      pcVar3 = "wb";
    }
    else {
      pcVar3 = "ab";
    }
    pFVar1 = fopen(param_2,pcVar3);
    *param_1 = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioDump.cpp","AudioAutoDump",0x13
                   ,"Failed to open audio data dump file:%s,error:%s(%d)\n",param_2,pcVar3,*piVar2);
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00058584);
  return param_1;
}

// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_00057e2c，根据条件分支处理。
// 名称：FUN_0003665c
// 地址：0x3665c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003665c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &DAT_00057e2c;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  if (param_1[1] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/TransformNotifier.cpp",
                 "TransformNotifier",0x14,"NULL != pClient\n");
  }
  else {
    if (param_1[2] != 0) {
      return param_1;
    }
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/TransformNotifier.cpp",
                 "TransformNotifier",0x15,"NULL != pListener\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

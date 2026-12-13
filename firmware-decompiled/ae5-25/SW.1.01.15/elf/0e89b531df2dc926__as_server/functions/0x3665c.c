// 功能：功能未能确认；可见对 pthread_mutex_init、exit 的调用。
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

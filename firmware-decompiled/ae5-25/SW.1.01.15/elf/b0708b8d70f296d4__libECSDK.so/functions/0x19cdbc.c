// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_destroy、FUN_001b0f90、close、memset，操作全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_0019cdbc
// 地址：0x19cdbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019cdbc(undefined4 *param_1)

{
  if ((pthread_mutex_t *)*param_1 != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)*param_1);
    (*DAT_003624e0)(*param_1);
  }
  (*DAT_003624e0)(param_1[2]);
  if (param_1[8] != 0) {
    FUN_001b0f90();
  }
  if (param_1[6] != -1) {
    close(param_1[6]);
  }
  memset(param_1,0,0x48);
  return;
}

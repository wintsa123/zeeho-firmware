// 功能：功能未能确认；可见对 pthread_detach 的调用。
// 名称：FUN_001b146c
// 地址：0x1b146c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b146c(pthread_t *param_1)

{
  if (param_1 == (pthread_t *)0x0) {
    return;
  }
  pthread_detach(*param_1);
  (*DAT_003624e0)(param_1);
  return;
}

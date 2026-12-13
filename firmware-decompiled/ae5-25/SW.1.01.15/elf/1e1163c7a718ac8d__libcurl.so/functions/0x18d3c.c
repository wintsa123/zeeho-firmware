// 功能：功能未能确认；可见对 pthread_mutex_destroy、close 的调用。
// 名称：FUN_00018d3c
// 地址：0x18d3c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00018d3c(undefined4 *param_1)

{
  if ((pthread_mutex_t *)*param_1 != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)*param_1);
    (*DAT_00075874)(*param_1);
  }
  (*DAT_00075874)(param_1[3]);
  if (param_1[8] != 0) {
    FUN_0002093c();
  }
  if (param_1[6] != -1) {
    close(param_1[6]);
  }
  memset(param_1,0,0x48);
  return;
}

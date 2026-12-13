// 功能：功能未能确认；可见对 pthread_detach 的调用。
// 名称：FUN_00022620
// 地址：0x22620
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00022620(pthread_t *param_1)

{
  if (param_1 == (pthread_t *)0x0) {
    return;
  }
  pthread_detach(*param_1);
  (*DAT_00075874)(param_1);
  return;
}

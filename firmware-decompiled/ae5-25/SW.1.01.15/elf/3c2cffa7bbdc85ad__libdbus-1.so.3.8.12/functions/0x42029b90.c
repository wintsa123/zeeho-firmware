// 功能：功能未能确认；可见通知条件变量的等待者的操作。
// 名称：FUN_42029b90
// 地址：0x42029b90
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b90(pthread_cond_t *param_1)

{
  if (param_1 == (pthread_cond_t *)0x0) {
    return;
  }
  pthread_cond_signal(param_1);
  return;
}

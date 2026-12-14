// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_detach，操作全局量 DAT_00075874，根据条件分支处理。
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

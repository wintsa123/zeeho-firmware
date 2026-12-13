// 功能：功能未能确认；可见对 pthread_detach 的调用。
// 名称：aws_thread_clean_up
// 地址：0x56d108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_clean_up(int param_1)

{
  if (*(int *)(param_1 + 4) == 2) {
    pthread_detach(*(pthread_t *)(param_1 + 8));
  }
  return;
}

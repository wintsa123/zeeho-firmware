// 功能：功能未能确认；可见对 pthread_testcancel 的调用。
// 名称：direct_thread_testcancel
// 地址：0x206d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_testcancel(int param_1)

{
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return;
  }
  pthread_testcancel();
  return;
}

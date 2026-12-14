// 功能：实现 direct_thread_testcancel：处理相关业务逻辑；调用 pthread_testcancel，根据条件分支处理，读写参数对象字段。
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

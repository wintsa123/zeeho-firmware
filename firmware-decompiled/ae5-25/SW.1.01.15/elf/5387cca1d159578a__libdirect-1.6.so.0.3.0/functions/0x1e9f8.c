// 功能：功能未能确认；可见对 direct_thread_deinit、direct_free 的调用。
// 名称：direct_thread_destroy
// 地址：0x1e9f8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_destroy(void *param_1)

{
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    direct_thread_deinit();
    direct_free(*(void **)((int)param_1 + 4));
    direct_free(param_1);
    return;
  }
  return;
}

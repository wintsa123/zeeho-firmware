// 功能：功能未能确认；可见对 direct_log_deinit、direct_mutex_deinit 的调用。
// 名称：direct_log_destroy
// 地址：0x18db0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_destroy(void *param_1)

{
  if (DAT_000356b4 == param_1) {
    DAT_000356b4 = (void *)0x0;
  }
  direct_log_deinit();
  direct_mutex_deinit((int)param_1 + 8);
  direct_free(param_1);
  return 0;
}

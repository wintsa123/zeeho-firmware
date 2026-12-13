// 功能：功能未能确认；可见对 free 的调用。
// 名称：nl_data_free
// 地址：0x1a5a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_data_free(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  free(param_1);
  return;
}

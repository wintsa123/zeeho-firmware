// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：direct_map_destroy
// 地址：0x19670
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_map_destroy(void *param_1)

{
  direct_free(*(void **)((int)param_1 + 0x10));
  direct_free(param_1);
  return;
}

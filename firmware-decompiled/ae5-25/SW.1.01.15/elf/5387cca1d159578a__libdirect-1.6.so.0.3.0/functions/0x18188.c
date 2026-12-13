// 功能：功能未能确认；可见对 direct_hash_deinit、direct_free 的调用。
// 名称：direct_hash_destroy
// 地址：0x18188
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_destroy(void *param_1)

{
  direct_hash_deinit();
  direct_free(param_1);
  return;
}

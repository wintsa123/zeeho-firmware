// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：direct_hash_deinit
// 地址：0x18174
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_deinit(int param_1)

{
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

// 功能：功能未能确认；可见对 free 的调用。
// 名称：node_list_destroy
// 地址：0x16b5e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_list_destroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}

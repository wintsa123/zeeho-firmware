// 功能：功能未能确认；可见对 free 的调用。
// 名称：node_iterator_destroy
// 地址：0x16eae
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_iterator_destroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}

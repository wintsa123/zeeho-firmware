// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x37c 处的操作。
// 名称：FUN_0003c488
// 地址：0x3c488
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003c488(int param_1)

{
  void *__ptr;

  __ptr = *(void **)(param_1 + 0x37c);
  if (__ptr != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x38));
  }
  free(__ptr);
  *(undefined4 *)(param_1 + 0x37c) = 0;
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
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

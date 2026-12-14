// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_414d7bbc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159f22c
// 地址：0x4159f22c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159f22c(int param_1)

{
  void *__ptr;

  __ptr = (void *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 8);
  while( true ) {
    if (*(void **)(param_1 + 8) == __ptr) break;
    FUN_414d7bbc((int)__ptr + -4);
    __ptr = (void *)((int)__ptr + -8);
  }
  if (__ptr != (void *)(param_1 + 0x10)) {
    free(__ptr);
  }
  return param_1;
}

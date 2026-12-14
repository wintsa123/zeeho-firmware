// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b798、free，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a254
// 地址：0x2a254
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a254(int *param_1)

{
  int iVar1;
  void *__ptr;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = *(void **)(iVar1 + 8);
    FUN_0002b798(param_1);
    free(*(void **)((int)__ptr + 4));
    free(__ptr);
    iVar1 = *param_1;
  } while (iVar1 != 0);
  return;
}

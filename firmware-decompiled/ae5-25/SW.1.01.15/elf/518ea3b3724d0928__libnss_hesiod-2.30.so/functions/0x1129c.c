// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001129c
// 地址：0x1129c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void FUN_0001129c(undefined4 param_1,int *param_2)

{
  void *__ptr;
  int *piVar1;

  __ptr = (void *)*param_2;
  if (__ptr != (void *)0x0) {
    piVar1 = param_2;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  free(param_2);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001bf10
// 地址：0x1bf10
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bf10(int param_1)

{
  void *__ptr;

  if (param_1 == 0) {
    return 0;
  }
  do {
    __ptr = (void *)(param_1 + -8);
    param_1 = *(int *)(param_1 + -4);
    free(__ptr);
  } while (param_1 != 0);
  return 0;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e2f994
// 地址：0x41e2f994
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2f994(void *param_1)

{
  void *pvVar1;

  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_41e2f994();
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    FUN_41e2f994();
  }
  do {
    while (pvVar1 = *(void **)((int)param_1 + 0x18), **(char **)((int)param_1 + 0x10) == '/') {
      free(param_1);
      param_1 = pvVar1;
      if (pvVar1 == (void *)0x0) {
        return;
      }
    }
    param_1 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}

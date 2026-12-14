// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e24240
// 地址：0x41e24240
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e24240(void *param_1)

{
  int *__ptr;

  __ptr = *(int **)((int)param_1 + 8);
  if (__ptr[1] != 0) {
    close(*__ptr);
  }
  if (*(code **)(__ptr[0x14] + 0x1c) != (code *)0x0) {
    (**(code **)(__ptr[0x14] + 0x1c))(__ptr + 0x13);
  }
  free(__ptr);
  free(param_1);
  return;
}

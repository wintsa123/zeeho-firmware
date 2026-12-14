// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 tdestroy、free，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1da7c
// 地址：0x41e1da7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1da7c(int *param_1)

{
  undefined4 *__ptr;
  int *piVar1;
  void *pvVar2;

  if (param_1 != (int *)0x0) {
    while( true ) {
      __ptr = (void *)param_1[1];
      while (__ptr != (void *)0x0) {
        if ((void *)__ptr[7] != (void *)0x0) {
          tdestroy((void *)__ptr[7],free);
        }
        pvVar2 = (void *)*__ptr;
        free(__ptr);
        __ptr = pvVar2;
      }
      piVar1 = (int *)*param_1;
      free(param_1);
      if (piVar1 == (int *)0x0) break;
      param_1 = piVar1;
    }
  }
  return;
}

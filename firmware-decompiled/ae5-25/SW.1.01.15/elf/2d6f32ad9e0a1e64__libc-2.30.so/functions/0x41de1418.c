// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41de1418
// 地址：0x41de1418
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41de1418(int param_1)

{
  void *__ptr;
  undefined4 *__ptr_00;

  __ptr_00 = *(undefined4 **)(param_1 + 0x14);
  if (__ptr_00 == (undefined4 *)0x0) {
    return;
  }
  __ptr = (void *)*__ptr_00;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  free(__ptr);
  free((void *)__ptr_00[3]);
  free((void *)__ptr_00[4]);
  free(__ptr_00);
  return;
}

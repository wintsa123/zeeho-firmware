// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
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

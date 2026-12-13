// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_41dd7a78
// 地址：0x41dd7a78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd7a78(int param_1)

{
  undefined4 uVar1;
  undefined4 *__ptr;

  __ptr = *(undefined4 **)(param_1 + 0x14);
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  uVar1 = __ptr[3];
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_41d8a068(__ptr[2],uVar1);
  FUN_41d8a068(*__ptr,__ptr[1]);
  free(__ptr);
  return;
}

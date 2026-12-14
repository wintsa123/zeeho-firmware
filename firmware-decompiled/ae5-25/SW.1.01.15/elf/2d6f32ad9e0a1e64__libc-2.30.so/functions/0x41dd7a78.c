// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d8a068、free，根据条件分支处理，读写参数对象字段。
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

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012150
// 地址：0x12150
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001210a) */
/* WARNING: Removing unreachable block (ram,0x00012118) */

void FUN_00012150(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *__ptr;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    iVar1 = param_1[1];
    if (param_1[2] == iVar1) {
      __ptr = realloc(__ptr,(param_1[3] + iVar1) * 4);
      iVar1 = param_1[1];
      param_1[2] = param_1[2] + param_1[3];
      *param_1 = __ptr;
    }
    *(undefined4 *)((int)__ptr + iVar1 * 4) = param_2;
    param_1[1] = iVar1 + 1;
  }
  return;
}

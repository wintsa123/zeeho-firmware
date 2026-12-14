// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __libc_dynarray_emplace_enlarge、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000127f4
// 地址：0x127f4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000127f4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = param_1 + 3;
  iVar1 = __libc_dynarray_emplace_enlarge(param_1,piVar2,4);
  if (iVar1 != 0) {
    iVar1 = *param_1;
    *param_1 = iVar1 + 1;
    *(undefined4 *)(param_1[2] + iVar1 * 4) = param_2;
    return;
  }
  if (piVar2 != (int *)param_1[2]) {
    free((int *)param_1[2]);
  }
  param_1[2] = (int)piVar2;
  *param_1 = 0;
  param_1[1] = -1;
  return;
}

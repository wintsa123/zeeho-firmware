// 功能：功能未能确认；可见对 __libc_dynarray_emplace_enlarge 的调用。
// 名称：FUN_41e1b4d0
// 地址：0x41e1b4d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1b4d0(int *param_1,undefined4 param_2)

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

// 功能：功能未能确认；可见对 __libc_scratch_buffer_grow_preserve 的调用。
// 名称：FUN_41dac020
// 地址：0x41dac020
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dac020(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (*param_1 == 0) {
    return;
  }
  iVar2 = param_1[1] - param_1[2];
  iVar1 = __libc_scratch_buffer_grow_preserve(param_1 + 2);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  iVar1 = param_1[2];
  *param_1 = iVar1 + iVar2 + 4;
  param_1[1] = (param_1[3] & 0xfffffffcU) + iVar1;
  *(undefined4 *)(iVar1 + iVar2) = param_2;
  return;
}

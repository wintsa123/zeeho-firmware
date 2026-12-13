// 功能：功能未能确认；可见对 munmap、__close_nocancel 的调用。
// 名称：FUN_41dbfa88
// 地址：0x41dbfa88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbfa88(int param_1)

{
  munmap(*(void **)(param_1 + 0x1c),*(int *)(param_1 + 0x20) - (int)*(void **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  __close_nocancel(*(undefined4 *)(param_1 + 0x38));
  return;
}

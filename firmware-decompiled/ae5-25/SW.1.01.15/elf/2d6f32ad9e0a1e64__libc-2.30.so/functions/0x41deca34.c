// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41deca34
// 地址：0x41deca34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41deca34(int param_1)

{
  free(*(void **)(param_1 + 8));
  free(*(void **)(param_1 + 0xc));
  if (*(char *)(param_1 + 0x4b) == '\0') {
    return;
  }
  free(*(void **)(param_1 + 4));
  return;
}

// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41dec9f4
// 地址：0x41dec9f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dec9f4(void *param_1)

{
  free(*(void **)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x24));
  if (*(int *)((int)param_1 + 0x28) != (int)param_1 + 4) {
    free(*(void **)(*(int *)((int)param_1 + 0x28) + 8));
    free(*(void **)((int)param_1 + 0x28));
  }
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x30));
  free(*(void **)((int)param_1 + 0x2c));
  free(param_1);
  return;
}

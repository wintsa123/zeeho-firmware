// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002b1f4
// 地址：0x2b1f4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002b1f4(void *param_1)

{
  FUN_00011c0c(*(undefined4 *)((int)param_1 + 4));
  if (*(void **)((int)param_1 + 0x2324) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2324));
  }
  free(param_1);
  return;
}

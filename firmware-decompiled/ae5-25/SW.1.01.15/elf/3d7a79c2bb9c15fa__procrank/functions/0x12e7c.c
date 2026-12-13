// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00012e7c
// 地址：0x12e7c
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00012e7c(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
    free(param_1);
  }
  return;
}

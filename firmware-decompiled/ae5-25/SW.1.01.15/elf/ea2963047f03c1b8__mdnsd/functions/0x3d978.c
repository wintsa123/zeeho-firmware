// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003d978
// 地址：0x3d978
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003d978(undefined4 *param_1)

{
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}

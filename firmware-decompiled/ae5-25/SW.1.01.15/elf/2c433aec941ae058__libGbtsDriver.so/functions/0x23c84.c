// 功能：功能未能确认；可见对 free 的调用。
// 名称：freecmd
// 地址：0x23c84
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void freecmd(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}

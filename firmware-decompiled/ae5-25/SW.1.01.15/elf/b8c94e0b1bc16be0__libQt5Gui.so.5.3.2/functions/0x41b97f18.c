// 功能：功能未能确认；可见调用方 QPathClipper::intersect。
// 名称：FUN_41b97f18
// 地址：0x41b97f18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b97f18(int param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    free(*(void **)(param_1 + 0x14));
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}

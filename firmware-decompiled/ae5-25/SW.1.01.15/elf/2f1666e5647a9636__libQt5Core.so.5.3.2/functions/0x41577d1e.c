// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41577d1e
// 地址：0x41577d1e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41577d1e(int param_1)

{
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x10)) {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}

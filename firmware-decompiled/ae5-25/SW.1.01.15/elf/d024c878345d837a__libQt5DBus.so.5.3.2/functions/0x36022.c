// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00036022
// 地址：0x36022
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00036022(int param_1)

{
  FUN_00022f3c(param_1 + 0x50);
  if (*(void **)(param_1 + 0x38) != (void *)(param_1 + 0x40)) {
    free(*(void **)(param_1 + 0x38));
  }
  if (*(void **)(param_1 + 0x18) != (void *)(param_1 + 0x20)) {
    free(*(void **)(param_1 + 0x18));
  }
  FUN_00022f3c(param_1 + 8);
  FUN_00022f3c(param_1 + 4);
  FUN_0003600c(param_1);
  return param_1;
}

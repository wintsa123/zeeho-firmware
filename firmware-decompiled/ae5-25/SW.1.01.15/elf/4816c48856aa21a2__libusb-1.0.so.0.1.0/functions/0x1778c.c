// 功能：功能未能确认；可见调用方 libusb_unref_device。
// 名称：FUN_0001778c
// 地址：0x1778c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001778c(int param_1)

{
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    free(*(void **)(param_1 + 0x58));
  }
  if (*(void **)(param_1 + 0x54) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x54));
  return;
}

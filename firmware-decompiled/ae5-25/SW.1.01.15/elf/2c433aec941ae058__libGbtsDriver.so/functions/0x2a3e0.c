// 功能：功能未能确认；可见对 driver_CsrPmemFree 的调用。
// 名称：FUN_0002a3e0
// 地址：0x2a3e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a3e0(int param_1)

{
  driver_CsrPmemFree(*(undefined4 *)(param_1 + 4));
  if (*(char *)(param_1 + 0x14) == '\a') {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  driver_CsrPmemFree(param_1);
  return;
}

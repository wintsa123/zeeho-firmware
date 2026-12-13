// 功能：功能未能确认；函数体调用了 FUN_000ea27c。
// 名称：_FINI_0
// 地址：0xea2e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00478730 == '\0') {
    __cxa_finalize(DAT_0046d1b0);
    FUN_000ea27c();
    DAT_00478730 = '\x01';
  }
  return;
}

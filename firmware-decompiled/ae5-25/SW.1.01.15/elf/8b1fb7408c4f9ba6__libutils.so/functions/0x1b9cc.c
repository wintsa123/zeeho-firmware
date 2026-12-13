// 功能：功能未能确认；函数体调用了 FUN_0001b96c。
// 名称：_FINI_0
// 地址：0x1b9cc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000334a0 == '\0') {
    __cxa_finalize(DAT_00033494);
    FUN_0001b96c();
    DAT_000334a0 = '\x01';
  }
  return;
}

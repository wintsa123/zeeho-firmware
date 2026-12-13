// 功能：功能未能确认；函数体调用了 FUN_000215fc。
// 名称：_FINI_0
// 地址：0x2165c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003a408 == '\0') {
    __cxa_finalize(DAT_0003a404);
    FUN_000215fc();
    DAT_0003a408 = '\x01';
  }
  return;
}

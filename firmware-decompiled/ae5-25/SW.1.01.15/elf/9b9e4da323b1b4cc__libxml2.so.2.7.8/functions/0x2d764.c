// 功能：功能未能确认；函数体调用了 FUN_0002d704。
// 名称：_FINI_0
// 地址：0x2d764
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d6de0 == '\0') {
    __cxa_finalize(DAT_000d6350);
    FUN_0002d704();
    DAT_000d6de0 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0002f2ec。
// 名称：_FINI_0
// 地址：0x2f34c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000f6ea0 == '\0') {
    __cxa_finalize(DAT_000f6410);
    FUN_0002f2ec();
    DAT_000f6ea0 = '\x01';
  }
  return;
}

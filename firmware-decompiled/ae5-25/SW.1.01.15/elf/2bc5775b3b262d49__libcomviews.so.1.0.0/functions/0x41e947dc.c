// 功能：功能未能确认；函数体调用了 FUN_41e9477c。
// 名称：_FINI_0
// 地址：0x41e947dc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41f06f6c == '\0') {
    __cxa_finalize(DAT_41f06f68);
    FUN_41e9477c();
    DAT_41f06f6c = '\x01';
  }
  return;
}

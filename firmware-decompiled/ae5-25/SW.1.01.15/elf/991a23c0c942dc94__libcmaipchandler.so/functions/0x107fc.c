// 功能：功能未能确认；函数体调用了 FUN_0001079c。
// 名称：_FINI_0
// 地址：0x107fc
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021058 == '\0') {
    __cxa_finalize(DAT_00021050);
    FUN_0001079c();
    DAT_00021058 = '\x01';
  }
  return;
}

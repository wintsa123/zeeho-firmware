// 功能：功能未能确认；函数体调用了 FUN_0006022c。
// 名称：_FINI_0
// 地址：0x6028c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_001dc708 == '\0') {
    __cxa_finalize(DAT_001db7b8);
    FUN_0006022c();
    DAT_001dc708 = '\x01';
  }
  return;
}

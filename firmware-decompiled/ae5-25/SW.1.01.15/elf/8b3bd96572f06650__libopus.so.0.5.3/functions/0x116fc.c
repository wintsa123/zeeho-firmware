// 功能：功能未能确认；函数体调用了 FUN_0001169c。
// 名称：_FINI_0
// 地址：0x116fc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004d1bc == '\0') {
    __cxa_finalize(DAT_0004d1b8);
    FUN_0001169c();
    DAT_0004d1bc = '\x01';
  }
  return;
}

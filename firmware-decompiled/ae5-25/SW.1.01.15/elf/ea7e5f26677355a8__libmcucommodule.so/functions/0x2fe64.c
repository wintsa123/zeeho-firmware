// 功能：功能未能确认；函数体调用了 FUN_0002fe04。
// 名称：_FINI_0
// 地址：0x2fe64
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0009985c == '\0') {
    __cxa_finalize(DAT_0009983c);
    FUN_0002fe04();
    DAT_0009985c = '\x01';
  }
  return;
}

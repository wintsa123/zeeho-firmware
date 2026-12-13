// 功能：功能未能确认；函数体调用了 FUN_0002cbf8。
// 名称：_FINI_0
// 地址：0x2cc58
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005f31c == '\0') {
    __cxa_finalize(DAT_0005f318);
    FUN_0002cbf8();
    DAT_0005f31c = '\x01';
  }
  return;
}

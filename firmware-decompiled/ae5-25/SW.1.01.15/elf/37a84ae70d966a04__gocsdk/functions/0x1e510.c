// 功能：功能未能确认；函数体调用了 FUN_0001e4ac。
// 名称：_FINI_0
// 地址：0x1e510
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    __cxa_finalize(DAT_000b0744);
    FUN_0001e4ac();
    _edata = '\x01';
  }
  return;
}

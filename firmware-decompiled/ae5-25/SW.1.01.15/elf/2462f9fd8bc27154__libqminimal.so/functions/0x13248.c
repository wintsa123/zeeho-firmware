// 功能：功能未能确认；函数体调用了 FUN_000131e8。
// 名称：_FINI_0
// 地址：0x13248
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025130 == '\0') {
    __cxa_finalize(DAT_0002512c);
    FUN_000131e8();
    DAT_00025130 = '\x01';
  }
  return;
}

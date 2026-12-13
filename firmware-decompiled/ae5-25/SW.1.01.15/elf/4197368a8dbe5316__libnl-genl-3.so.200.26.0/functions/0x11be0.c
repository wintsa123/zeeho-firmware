// 功能：功能未能确认；函数体调用了 FUN_00011b80。
// 名称：_FINI_0
// 地址：0x11be0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024300 == '\0') {
    __cxa_finalize(DAT_0002416c);
    FUN_00011b80();
    DAT_00024300 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0001ae4c。
// 名称：_FINI_0
// 地址：0x1aeac
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00038588 == '\0') {
    __cxa_finalize(DAT_00038584);
    FUN_0001ae4c();
    DAT_00038588 = '\x01';
  }
  return;
}

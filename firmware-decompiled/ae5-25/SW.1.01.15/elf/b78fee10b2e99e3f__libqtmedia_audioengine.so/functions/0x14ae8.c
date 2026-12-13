// 功能：功能未能确认；函数体调用了 FUN_00014a88。
// 名称：_FINI_0
// 地址：0x14ae8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029328 == '\0') {
    __cxa_finalize(DAT_00029324);
    FUN_00014a88();
    DAT_00029328 = '\x01';
  }
  return;
}

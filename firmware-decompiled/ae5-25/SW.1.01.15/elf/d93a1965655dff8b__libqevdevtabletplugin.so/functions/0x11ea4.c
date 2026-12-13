// 功能：功能未能确认；函数体调用了 FUN_00011e44。
// 名称：_FINI_0
// 地址：0x11ea4
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024140 == '\0') {
    __cxa_finalize(DAT_0002413c);
    FUN_00011e44();
    DAT_00024140 = '\x01';
  }
  return;
}

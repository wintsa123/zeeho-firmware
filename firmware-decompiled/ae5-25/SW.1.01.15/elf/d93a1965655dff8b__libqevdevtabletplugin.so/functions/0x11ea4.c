// 功能：ELF 退出清理，0x24140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11dfc 调用 __cxa_finalize，再调用 0x11e44 并将该字节置 1。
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

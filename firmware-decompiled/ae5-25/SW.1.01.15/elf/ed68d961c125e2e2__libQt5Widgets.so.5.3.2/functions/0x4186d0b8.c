// 功能：ELF 退出清理，0x41a3a4c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x4186c604 调用 __cxa_finalize，再调用 0x4186d058 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x4186d0b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41a3a4c8 == '\0') {
    __cxa_finalize(DAT_41a3a3e0);
    FUN_4186d058();
    DAT_41a3a4c8 = '\x01';
  }
  return;
}

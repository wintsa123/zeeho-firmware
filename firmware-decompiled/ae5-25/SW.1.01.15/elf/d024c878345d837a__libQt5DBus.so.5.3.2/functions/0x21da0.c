// 功能：ELF 退出清理，0x58fe0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x21bf8 调用 __cxa_finalize，再调用 0x21d40 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x21da0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00058fe0 == '\0') {
    __cxa_finalize(DAT_00058fcc);
    FUN_00021d40();
    DAT_00058fe0 = '\x01';
  }
  return;
}

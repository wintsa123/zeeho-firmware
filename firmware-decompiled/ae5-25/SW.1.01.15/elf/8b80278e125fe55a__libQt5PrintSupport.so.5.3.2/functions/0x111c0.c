// 功能：ELF 退出清理，0x2a090 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x110fc 调用 __cxa_finalize，再调用 0x11160 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x111c0
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a090 == '\0') {
    __cxa_finalize(DAT_0002a08c);
    FUN_00011160();
    DAT_0002a090 = '\x01';
  }
  return;
}

// 功能：ELF 退出清理，0x2a14c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16050 调用 __cxa_finalize，再调用 0x160b0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16110
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a14c == '\0') {
    __cxa_finalize(DAT_0002a148);
    FUN_000160b0();
    DAT_0002a14c = '\x01';
  }
  return;
}

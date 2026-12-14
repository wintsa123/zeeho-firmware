// 功能：ELF 退出清理，0x2b158 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15638 调用 __cxa_finalize，再调用 0x156a4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15704
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002b158 == '\0') {
    __cxa_finalize(DAT_0002b154);
    FUN_000156a4();
    DAT_0002b158 = '\x01';
  }
  return;
}

// 功能：ELF 退出清理，0x2c188 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x160c0 调用 __cxa_finalize，再调用 0x1612c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1618c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c188 == '\0') {
    __cxa_finalize(DAT_0002c184);
    FUN_0001612c();
    DAT_0002c188 = '\x01';
  }
  return;
}

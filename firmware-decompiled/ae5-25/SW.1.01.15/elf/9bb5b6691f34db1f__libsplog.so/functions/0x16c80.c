// 功能：ELF 退出清理，0x2f328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16b80 调用 __cxa_finalize，再调用 0x16c20 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16c80
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f328 == '\0') {
    __cxa_finalize(DAT_0002f324);
    FUN_00016c20();
    DAT_0002f328 = '\x01';
  }
  return;
}

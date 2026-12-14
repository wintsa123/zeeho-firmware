// 功能：ELF 退出清理，0x240d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11ab8 调用 __cxa_finalize，再调用 0x11ae8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11b48
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240d0 == '\0') {
    __cxa_finalize(DAT_000240cc);
    FUN_00011ae8();
    DAT_000240d0 = '\x01';
  }
  return;
}

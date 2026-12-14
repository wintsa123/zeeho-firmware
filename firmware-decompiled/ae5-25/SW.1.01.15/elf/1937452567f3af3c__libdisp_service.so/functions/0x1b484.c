// 功能：ELF 退出清理，0x35268 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1b378 调用 __cxa_finalize，再调用 0x1b424 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1b484
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00035268 == '\0') {
    __cxa_finalize(DAT_00035264);
    FUN_0001b424();
    DAT_00035268 = '\x01';
  }
  return;
}

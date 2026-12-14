// 功能：ELF 退出清理，0x38354 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1cc90 调用 __cxa_finalize，再调用 0x1cdc0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1ce20
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00038354 == '\0') {
    __cxa_finalize(DAT_00038350);
    FUN_0001cdc0();
    DAT_00038354 = '\x01';
  }
  return;
}

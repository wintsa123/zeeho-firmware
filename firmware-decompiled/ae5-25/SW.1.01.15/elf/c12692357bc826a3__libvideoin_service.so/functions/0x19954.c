// 功能：ELF 退出清理，0x3120c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x197f0 调用 __cxa_finalize，再调用 0x198f4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x19954
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003120c == '\0') {
    __cxa_finalize(DAT_00031208);
    FUN_000198f4();
    DAT_0003120c = '\x01';
  }
  return;
}

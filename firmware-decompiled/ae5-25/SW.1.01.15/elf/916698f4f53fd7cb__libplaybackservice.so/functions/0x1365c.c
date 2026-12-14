// 功能：ELF 退出清理，0x2710c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x135c0 调用 __cxa_finalize，再调用 0x135fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1365c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002710c == '\0') {
    __cxa_finalize(DAT_00027108);
    FUN_000135fc();
    DAT_0002710c = '\x01';
  }
  return;
}

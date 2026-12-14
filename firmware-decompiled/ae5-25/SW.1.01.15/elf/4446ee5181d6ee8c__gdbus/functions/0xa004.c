// 功能：ELF 退出清理，0x102f4 标记非零时直接返回，否则调用 0x9f8c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xa004
// 组件：gdbus
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000102f4 == '\0') {
    FUN_00009f8c();
    DAT_000102f4 = 1;
    return;
  }
  return;
}

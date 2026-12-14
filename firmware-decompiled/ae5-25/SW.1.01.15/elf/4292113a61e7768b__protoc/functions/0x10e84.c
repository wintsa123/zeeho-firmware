// 功能：ELF 退出清理，0x2206c 标记非零时直接返回，否则调用 0x10e34 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10e84
// 组件：protoc
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002206c == '\0') {
    FUN_00010e34();
    DAT_0002206c = '\x01';
  }
  return;
}

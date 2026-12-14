// 功能：ELF 退出清理，0x2106c 标记非零时直接返回，否则调用 0x109ac 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x109fc
// 组件：nf-ct-events
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002106c == '\0') {
    FUN_000109ac();
    DAT_0002106c = '\x01';
  }
  return;
}

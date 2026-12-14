// 功能：ELF 退出清理，0x16ee0 标记非零时直接返回，否则调用 0x8fb4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x902c
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00016ee0 == '\0') {
    FUN_00008fb4();
    DAT_00016ee0 = 1;
    return;
  }
  return;
}

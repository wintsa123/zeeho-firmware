// 功能：ELF 退出清理，0x210a8 标记非零时直接返回，否则调用 0x107d0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10820
// 组件：change_sched
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210a8 == '\0') {
    FUN_000107d0();
    DAT_000210a8 = '\x01';
  }
  return;
}

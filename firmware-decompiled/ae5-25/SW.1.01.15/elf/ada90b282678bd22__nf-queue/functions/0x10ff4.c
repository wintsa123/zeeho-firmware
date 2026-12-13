// 功能：功能未能确认；函数体调用了 FUN_00010fa4。
// 名称：_FINI_0
// 地址：0x10ff4
// 组件：nf-queue
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    FUN_00010fa4();
    DAT_000220a4 = '\x01';
  }
  return;
}

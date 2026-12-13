// 功能：功能未能确认；函数体调用了 FUN_000107d0。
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

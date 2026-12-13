// 功能：功能未能确认；函数体调用了 FUN_000117a4。
// 名称：_FINI_0
// 地址：0x117f4
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028124 == '\0') {
    FUN_000117a4();
    DAT_00028124 = '\x01';
  }
  return;
}

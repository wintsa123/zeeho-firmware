// 功能：功能未能确认；函数体调用了 FUN_00012dec。
// 名称：_FINI_0
// 地址：0x12e3c
// 组件：atrace
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261f0 == '\0') {
    FUN_00012dec();
    DAT_000261f0 = '\x01';
  }
  return;
}

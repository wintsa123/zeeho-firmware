// 功能：功能未能确认；函数体调用了 FUN_00010b40。
// 名称：_FINI_0
// 地址：0x10b90
// 组件：nf-monitor
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002107c == '\0') {
    FUN_00010b40();
    DAT_0002107c = '\x01';
  }
  return;
}

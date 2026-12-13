// 功能：功能未能确认；函数体调用了 FUN_00010f54。
// 名称：_FINI_0
// 地址：0x10fa4
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010f54();
    DAT_000220ac = '\x01';
  }
  return;
}

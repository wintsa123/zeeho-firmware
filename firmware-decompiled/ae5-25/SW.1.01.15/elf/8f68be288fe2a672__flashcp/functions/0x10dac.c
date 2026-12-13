// 功能：功能未能确认；函数体调用了 FUN_00010d5c。
// 名称：_FINI_0
// 地址：0x10dac
// 组件：flashcp
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    FUN_00010d5c();
    DAT_00022078 = '\x01';
  }
  return;
}

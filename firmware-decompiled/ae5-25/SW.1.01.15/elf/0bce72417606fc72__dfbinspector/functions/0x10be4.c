// 功能：功能未能确认；函数体调用了 FUN_00010b94。
// 名称：_FINI_0
// 地址：0x10be4
// 组件：dfbinspector
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    FUN_00010b94();
    DAT_00022090 = '\x01';
  }
  return;
}

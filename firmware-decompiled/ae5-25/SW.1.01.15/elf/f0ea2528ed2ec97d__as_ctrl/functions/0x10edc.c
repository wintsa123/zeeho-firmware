// 功能：功能未能确认；函数体调用了 FUN_00010e8c。
// 名称：_FINI_0
// 地址：0x10edc
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270f0 == '\0') {
    FUN_00010e8c();
    DAT_000270f0 = '\x01';
  }
  return;
}

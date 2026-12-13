// 功能：功能未能确认；函数体调用了 FUN_00010904。
// 名称：_FINI_0
// 地址：0x10954
// 组件：genl-ctrl-list
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210a4 == '\0') {
    FUN_00010904();
    DAT_000210a4 = '\x01';
  }
  return;
}

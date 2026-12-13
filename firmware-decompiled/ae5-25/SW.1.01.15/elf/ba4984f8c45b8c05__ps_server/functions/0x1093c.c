// 功能：功能未能确认；函数体调用了 FUN_000108ec。
// 名称：_FINI_0
// 地址：0x1093c
// 组件：ps_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    FUN_000108ec();
    DAT_00021044 = '\x01';
  }
  return;
}

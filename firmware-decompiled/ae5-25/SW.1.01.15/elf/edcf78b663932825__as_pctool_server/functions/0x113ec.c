// 功能：功能未能确认；函数体调用了 FUN_0001139c。
// 名称：_FINI_0
// 地址：0x113ec
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028148 == '\0') {
    FUN_0001139c();
    DAT_00028148 = '\x01';
  }
  return;
}

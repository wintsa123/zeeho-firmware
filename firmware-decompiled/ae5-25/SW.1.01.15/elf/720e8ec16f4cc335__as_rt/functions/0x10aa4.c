// 功能：功能未能确认；函数体调用了 FUN_00010a54。
// 名称：_FINI_0
// 地址：0x10aa4
// 组件：as_rt
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    FUN_00010a54();
    DAT_00021048 = '\x01';
  }
  return;
}

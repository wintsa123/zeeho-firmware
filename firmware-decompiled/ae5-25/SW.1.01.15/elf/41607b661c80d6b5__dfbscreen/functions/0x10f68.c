// 功能：功能未能确认；函数体调用了 FUN_00010f18。
// 名称：_FINI_0
// 地址：0x10f68
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023090 == '\0') {
    FUN_00010f18();
    DAT_00023090 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0001098c。
// 名称：_FINI_0
// 地址：0x109dc
// 组件：dfbinfo
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023070 == '\0') {
    FUN_0001098c();
    DAT_00023070 = '\x01';
  }
  return;
}

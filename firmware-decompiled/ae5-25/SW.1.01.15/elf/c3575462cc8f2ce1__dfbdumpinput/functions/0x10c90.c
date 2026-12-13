// 功能：功能未能确认；函数体调用了 FUN_00010c40。
// 名称：_FINI_0
// 地址：0x10c90
// 组件：dfbdumpinput
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    FUN_00010c40();
    DAT_00022080 = '\x01';
  }
  return;
}

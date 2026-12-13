// 功能：功能未能确认；函数体调用了 FUN_00010bf0。
// 名称：_FINI_0
// 地址：0x10c40
// 组件：dfbinput
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024088 == '\0') {
    FUN_00010bf0();
    DAT_00024088 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00011604。
// 名称：_FINI_0
// 地址：0x11654
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002e108 == '\0') {
    FUN_00011604();
    DAT_0002e108 = '\x01';
  }
  return;
}

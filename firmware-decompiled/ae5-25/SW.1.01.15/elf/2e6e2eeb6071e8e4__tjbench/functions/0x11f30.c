// 功能：功能未能确认；函数体调用了 FUN_00011ee0。
// 名称：_FINI_0
// 地址：0x11f30
// 组件：tjbench
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a288 == '\0') {
    FUN_00011ee0();
    DAT_0002a288 = '\x01';
  }
  return;
}

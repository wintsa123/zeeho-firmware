// 功能：功能未能确认；函数体调用了 FUN_00011048。
// 名称：_FINI_0
// 地址：0x11098
// 组件：plistutil
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a0 == '\0') {
    FUN_00011048();
    DAT_000220a0 = '\x01';
  }
  return;
}

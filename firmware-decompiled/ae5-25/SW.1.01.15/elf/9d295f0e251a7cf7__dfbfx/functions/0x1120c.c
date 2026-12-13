// 功能：功能未能确认；函数体调用了 FUN_000111bc。
// 名称：_FINI_0
// 地址：0x1120c
// 组件：dfbfx
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    FUN_000111bc();
    DAT_00022088 = '\x01';
  }
  return;
}

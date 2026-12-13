// 功能：功能未能确认；函数体调用了 FUN_00011428。
// 名称：_FINI_0
// 地址：0x11478
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270c8 == '\0') {
    FUN_00011428();
    DAT_000270c8 = '\x01';
  }
  return;
}

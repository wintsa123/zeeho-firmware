// 功能：功能未能确认；函数体调用了 FUN_00011ae8。
// 名称：_FINI_0
// 地址：0x11b38
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024120 == '\0') {
    FUN_00011ae8();
    DAT_00024120 = '\x01';
  }
  return;
}

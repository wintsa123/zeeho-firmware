// 功能：功能未能确认；函数体调用了 FUN_00010ab0。
// 名称：_FINI_0
// 地址：0x10b00
// 组件：flash_unlock
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022060 == '\0') {
    FUN_00010ab0();
    DAT_00022060 = '\x01';
  }
  return;
}

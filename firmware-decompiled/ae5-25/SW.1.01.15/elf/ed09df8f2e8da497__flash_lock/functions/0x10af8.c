// 功能：功能未能确认；函数体调用了 FUN_00010aa8。
// 名称：_FINI_0
// 地址：0x10af8
// 组件：flash_lock
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022058 == '\0') {
    FUN_00010aa8();
    DAT_00022058 = '\x01';
  }
  return;
}

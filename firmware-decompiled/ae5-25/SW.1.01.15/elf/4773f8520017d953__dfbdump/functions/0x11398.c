// 功能：功能未能确认；函数体调用了 FUN_00011348。
// 名称：_FINI_0
// 地址：0x11398
// 组件：dfbdump
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240e0 == '\0') {
    FUN_00011348();
    DAT_000240e0 = '\x01';
  }
  return;
}

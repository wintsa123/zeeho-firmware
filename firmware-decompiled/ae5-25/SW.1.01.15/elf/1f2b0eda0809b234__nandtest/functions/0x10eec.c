// 功能：功能未能确认；函数体调用了 FUN_00010e9c。
// 名称：_FINI_0
// 地址：0x10eec
// 组件：nandtest
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002208c == '\0') {
    FUN_00010e9c();
    DAT_0002208c = '\x01';
  }
  return;
}

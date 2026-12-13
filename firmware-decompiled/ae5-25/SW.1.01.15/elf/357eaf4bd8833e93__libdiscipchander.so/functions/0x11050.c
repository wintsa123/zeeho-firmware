// 功能：功能未能确认；函数体调用了 FUN_00010ff0。
// 名称：_FINI_0
// 地址：0x11050
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    __cxa_finalize(DAT_0002208c);
    FUN_00010ff0();
    DAT_00022090 = '\x01';
  }
  return;
}

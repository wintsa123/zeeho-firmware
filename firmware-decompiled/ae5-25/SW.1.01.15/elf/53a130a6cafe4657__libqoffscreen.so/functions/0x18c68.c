// 功能：功能未能确认；函数体调用了 FUN_00018c08。
// 名称：_FINI_0
// 地址：0x18c68
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003048c == '\0') {
    __cxa_finalize(DAT_00030488);
    FUN_00018c08();
    DAT_0003048c = '\x01';
  }
  return;
}

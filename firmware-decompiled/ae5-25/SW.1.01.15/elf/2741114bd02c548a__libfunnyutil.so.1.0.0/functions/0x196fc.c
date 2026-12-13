// 功能：功能未能确认；函数体调用了 FUN_0001969c。
// 名称：_FINI_0
// 地址：0x196fc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00035550 == '\0') {
    __cxa_finalize(DAT_00035538);
    FUN_0001969c();
    DAT_00035550 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00030930。
// 名称：_FINI_0
// 地址：0x30990
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0007f0f4 == '\0') {
    __cxa_finalize(DAT_0007f0ec);
    FUN_00030930();
    DAT_0007f0f4 = '\x01';
  }
  return;
}

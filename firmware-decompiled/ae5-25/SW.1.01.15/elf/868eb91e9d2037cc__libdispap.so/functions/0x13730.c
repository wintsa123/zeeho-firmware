// 功能：功能未能确认；函数体调用了 FUN_000136d0。
// 名称：_FINI_0
// 地址：0x13730
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027098 == '\0') {
    __cxa_finalize(DAT_00027094);
    FUN_000136d0();
    DAT_00027098 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00048d08。
// 名称：_FINI_0
// 地址：0x48d68
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d06f4 == '\0') {
    __cxa_finalize(DAT_000d06c8);
    FUN_00048d08();
    DAT_000d06f4 = '\x01';
  }
  return;
}

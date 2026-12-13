// 功能：功能未能确认；函数体调用了 FUN_00010cd8。
// 名称：_FINI_0
// 地址：0x10d38
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025190 == '\0') {
    __cxa_finalize(DAT_000250ac);
    FUN_00010cd8();
    DAT_00025190 = '\x01';
  }
  return;
}

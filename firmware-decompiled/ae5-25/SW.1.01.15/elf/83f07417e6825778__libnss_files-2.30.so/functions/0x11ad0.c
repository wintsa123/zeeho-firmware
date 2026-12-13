// 功能：功能未能确认；函数体调用了 FUN_00011a70。
// 名称：_FINI_0
// 地址：0x11ad0
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270e8 == '\0') {
    __cxa_finalize(DAT_000270e4);
    FUN_00011a70();
    DAT_000270e8 = '\x01';
  }
  return;
}

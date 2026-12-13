// 功能：功能未能确认；函数体调用了 FUN_4212ae94。
// 名称：_FINI_0
// 地址：0x4212aef4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42148a70 == '\0') {
    __cxa_finalize(DAT_42148a6c);
    FUN_4212ae94();
    DAT_42148a70 = '\x01';
  }
  return;
}

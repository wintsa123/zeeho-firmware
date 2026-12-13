// 功能：功能未能确认；函数体调用了 FUN_0001c550。
// 名称：_FINI_0
// 地址：0x1c5b0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000342b4 == '\0') {
    __cxa_finalize(DAT_000342b0);
    FUN_0001c550();
    DAT_000342b4 = '\x01';
  }
  return;
}

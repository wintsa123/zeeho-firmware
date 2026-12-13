// 功能：功能未能确认；函数体调用了 FUN_00052504。
// 名称：_FINI_0
// 地址：0x52564
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_005ca7c0 == '\0') {
    __cxa_finalize(DAT_005bf700);
    FUN_00052504();
    DAT_005ca7c0 = '\x01';
  }
  return;
}

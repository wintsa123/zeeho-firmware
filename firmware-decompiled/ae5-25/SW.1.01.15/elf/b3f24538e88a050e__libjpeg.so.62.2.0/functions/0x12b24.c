// 功能：功能未能确认；函数体调用了 FUN_00012ac4。
// 名称：_FINI_0
// 地址：0x12b24
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00057254 == '\0') {
    __cxa_finalize(DAT_00057248);
    FUN_00012ac4();
    DAT_00057254 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_42096e80。
// 名称：_FINI_0
// 地址：0x42096ee0
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_420b06c8 == '\0') {
    __cxa_finalize(DAT_420b06c4);
    FUN_42096e80();
    DAT_420b06c8 = '\x01';
  }
  return;
}

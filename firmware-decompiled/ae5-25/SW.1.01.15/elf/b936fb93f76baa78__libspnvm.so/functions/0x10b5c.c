// 功能：功能未能确认；函数体调用了 FUN_00010afc。
// 名称：_FINI_0
// 地址：0x10b5c
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002308c == '\0') {
    __cxa_finalize(DAT_00023088);
    FUN_00010afc();
    DAT_0002308c = '\x01';
  }
  return;
}

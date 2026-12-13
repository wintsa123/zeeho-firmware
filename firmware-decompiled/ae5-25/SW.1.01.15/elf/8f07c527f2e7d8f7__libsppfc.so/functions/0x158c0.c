// 功能：功能未能确认；函数体调用了 FUN_00015860。
// 名称：_FINI_0
// 地址：0x158c0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029174 == '\0') {
    __cxa_finalize(DAT_00029170);
    FUN_00015860();
    DAT_00029174 = '\x01';
  }
  return;
}

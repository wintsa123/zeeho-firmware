// 功能：功能未能确认；函数体调用了 FUN_0001150c。
// 名称：_FINI_0
// 地址：0x1156c
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023120 == '\0') {
    __cxa_finalize(DAT_0002311c);
    FUN_0001150c();
    DAT_00023120 = '\x01';
  }
  return;
}

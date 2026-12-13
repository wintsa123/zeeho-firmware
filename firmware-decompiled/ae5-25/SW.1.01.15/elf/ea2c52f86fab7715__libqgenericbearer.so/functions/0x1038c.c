// 功能：功能未能确认；函数体调用了 FUN_0001032c。
// 名称：_FINI_0
// 地址：0x1038c
// 组件：libqgenericbearer.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021028 == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_0001032c();
    DAT_00021028 = '\x01';
  }
  return;
}

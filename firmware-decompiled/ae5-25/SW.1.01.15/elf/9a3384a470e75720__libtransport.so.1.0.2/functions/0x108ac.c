// 功能：功能未能确认；函数体调用了 FUN_0001084c。
// 名称：_FINI_0
// 地址：0x108ac
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_0001084c();
    DAT_0002207c = '\x01';
  }
  return;
}

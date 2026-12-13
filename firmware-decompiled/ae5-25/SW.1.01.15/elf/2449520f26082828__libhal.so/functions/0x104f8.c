// 功能：功能未能确认；函数体调用了 FUN_00010498。
// 名称：_FINI_0
// 地址：0x104f8
// 组件：libhal.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021040 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_00010498();
    DAT_00021040 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00026b3c。
// 名称：_FINI_0
// 地址：0x26b9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00072bb4 == '\0') {
    __cxa_finalize(DAT_000706e0);
    FUN_00026b3c();
    DAT_00072bb4 = '\x01';
  }
  return;
}

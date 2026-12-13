// 功能：功能未能确认；函数体调用了 FUN_0001a37c。
// 名称：_FINI_0
// 地址：0x1a3dc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00053704 == '\0') {
    __cxa_finalize(DAT_00053650);
    FUN_0001a37c();
    DAT_00053704 = '\x01';
  }
  return;
}

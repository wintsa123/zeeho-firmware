// 功能：功能未能确认；函数体调用了 FUN_000104f4。
// 名称：_FINI_0
// 地址：0x10554
// 组件：dejitter.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021044 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_000104f4();
    DAT_00021044 = '\x01';
  }
  return;
}

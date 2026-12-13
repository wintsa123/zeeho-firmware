// 功能：功能未能确认；函数体调用了 FUN_00012024。
// 名称：_FINI_0
// 地址：0x12084
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261d8 == '\0') {
    __cxa_finalize(DAT_000261c8);
    FUN_00012024();
    DAT_000261d8 = '\x01';
  }
  return;
}

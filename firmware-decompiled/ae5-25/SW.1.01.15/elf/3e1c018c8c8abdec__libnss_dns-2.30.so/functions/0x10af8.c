// 功能：功能未能确认；函数体调用了 FUN_00010a98。
// 名称：_FINI_0
// 地址：0x10af8
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002309c == '\0') {
    __cxa_finalize(DAT_00023098);
    FUN_00010a98();
    DAT_0002309c = '\x01';
  }
  return;
}

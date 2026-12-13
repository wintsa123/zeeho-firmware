// 功能：功能未能确认；函数体调用了 FUN_000161fc。
// 名称：_FINI_0
// 地址：0x1625c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a1b8 == '\0') {
    __cxa_finalize(DAT_0002a1b4);
    FUN_000161fc();
    DAT_0002a1b8 = '\x01';
  }
  return;
}

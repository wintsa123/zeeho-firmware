// 功能：功能未能确认；函数体调用了 FUN_000160b0。
// 名称：_FINI_0
// 地址：0x16110
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a14c == '\0') {
    __cxa_finalize(DAT_0002a148);
    FUN_000160b0();
    DAT_0002a14c = '\x01';
  }
  return;
}

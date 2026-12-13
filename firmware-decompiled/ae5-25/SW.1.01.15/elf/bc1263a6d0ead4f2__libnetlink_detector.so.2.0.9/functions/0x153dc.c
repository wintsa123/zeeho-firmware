// 功能：功能未能确认；函数体调用了 FUN_0001537c。
// 名称：_FINI_0
// 地址：0x153dc
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a1b0 == '\0') {
    __cxa_finalize(DAT_0002a1ac);
    FUN_0001537c();
    DAT_0002a1b0 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0001272c。
// 名称：_FINI_0
// 地址：0x1278c
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261b8 == '\0') {
    __cxa_finalize(DAT_000261b4);
    FUN_0001272c();
    DAT_000261b8 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0003e264。
// 名称：_FINI_0
// 地址：0x3e2c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000a3e90 == '\0') {
    __cxa_finalize(DAT_000a3e68);
    FUN_0003e264();
    DAT_000a3e90 = '\x01';
  }
  return;
}

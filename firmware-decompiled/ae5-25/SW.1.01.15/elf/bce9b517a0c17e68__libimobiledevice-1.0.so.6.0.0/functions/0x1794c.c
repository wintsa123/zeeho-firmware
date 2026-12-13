// 功能：功能未能确认；函数体调用了 FUN_000178ec。
// 名称：_FINI_0
// 地址：0x1794c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00037498 == '\0') {
    __cxa_finalize(DAT_0003748c);
    FUN_000178ec();
    DAT_00037498 = '\x01';
  }
  return;
}

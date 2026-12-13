// 功能：功能未能确认；函数体调用了 FUN_000178fc。
// 名称：_FINI_0
// 地址：0x1795c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003ab00 == '\0') {
    __cxa_finalize(DAT_000394e4);
    FUN_000178fc();
    DAT_0003ab00 = '\x01';
  }
  return;
}

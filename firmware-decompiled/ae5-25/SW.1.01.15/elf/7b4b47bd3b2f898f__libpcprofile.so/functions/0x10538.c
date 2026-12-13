// 功能：功能未能确认；函数体调用了 FUN_000104d8。
// 名称：_FINI_0
// 地址：0x10538
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002103c == '\0') {
    __cxa_finalize(DAT_00021038);
    FUN_000104d8();
    DAT_0002103c = '\x01';
  }
  return;
}

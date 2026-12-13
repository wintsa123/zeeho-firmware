// 功能：功能未能确认；函数体调用了 FUN_421e4e9c。
// 名称：_FINI_0
// 地址：0x421e4efc
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421fb434 == '\0') {
    __cxa_finalize(DAT_421fb430);
    FUN_421e4e9c();
    DAT_421fb434 = '\x01';
  }
  return;
}

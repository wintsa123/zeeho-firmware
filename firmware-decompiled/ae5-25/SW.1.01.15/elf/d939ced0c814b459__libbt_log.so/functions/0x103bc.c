// 功能：功能未能确认；函数体调用了 FUN_0001035c。
// 名称：_FINI_0
// 地址：0x103bc
// 组件：libbt_log.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_0001035c();
    DAT_0002102c = '\x01';
  }
  return;
}

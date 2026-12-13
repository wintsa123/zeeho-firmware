// 功能：功能未能确认；函数体调用了 FUN_42015dbc。
// 名称：_FINI_0
// 地址：0x42015e1c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42049420 == '\0') {
    __cxa_finalize(DAT_420493c0);
    FUN_42015dbc();
    DAT_42049420 = '\x01';
  }
  return;
}

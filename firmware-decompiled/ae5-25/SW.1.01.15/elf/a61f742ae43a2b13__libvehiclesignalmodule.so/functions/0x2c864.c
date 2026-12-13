// 功能：功能未能确认；函数体调用了 FUN_0002c804。
// 名称：_FINI_0
// 地址：0x2c864
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005cb84 == '\0') {
    __cxa_finalize(DAT_0005cb80);
    FUN_0002c804();
    DAT_0005cb84 = '\x01';
  }
  return;
}

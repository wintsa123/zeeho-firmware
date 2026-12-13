// 功能：功能未能确认；函数体调用了 FUN_0001393c。
// 名称：_FINI_0
// 地址：0x1399c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029298 == '\0') {
    __cxa_finalize(DAT_00029294);
    FUN_0001393c();
    DAT_00029298 = '\x01';
  }
  return;
}

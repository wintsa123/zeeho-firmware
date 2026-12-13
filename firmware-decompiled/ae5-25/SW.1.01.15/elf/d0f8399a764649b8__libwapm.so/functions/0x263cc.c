// 功能：功能未能确认；函数体调用了 FUN_0002636c。
// 名称：_FINI_0
// 地址：0x263cc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005c8d0 == '\0') {
    __cxa_finalize(DAT_0005c8b8);
    FUN_0002636c();
    DAT_0005c8d0 = '\x01';
  }
  return;
}

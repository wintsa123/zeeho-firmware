// 功能：功能未能确认；函数体调用了 FUN_00016c20。
// 名称：_FINI_0
// 地址：0x16c80
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f328 == '\0') {
    __cxa_finalize(DAT_0002f324);
    FUN_00016c20();
    DAT_0002f328 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0001c1ec。
// 名称：_FINI_0
// 地址：0x1c24c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003d3e4 == '\0') {
    __cxa_finalize(DAT_0003d3e0);
    FUN_0001c1ec();
    DAT_0003d3e4 = '\x01';
  }
  return;
}

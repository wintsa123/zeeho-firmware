// 功能：功能未能确认；函数体调用了 FUN_0001e24c。
// 名称：_FINI_0
// 地址：0x1e2ac
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003d6bc == '\0') {
    __cxa_finalize(DAT_0003d6b4);
    FUN_0001e24c();
    DAT_0003d6bc = '\x01';
  }
  return;
}

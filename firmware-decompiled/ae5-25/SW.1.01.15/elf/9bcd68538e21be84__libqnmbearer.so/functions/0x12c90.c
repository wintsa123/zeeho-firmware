// 功能：功能未能确认；函数体调用了 FUN_00012c30。
// 名称：_FINI_0
// 地址：0x12c90
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a2c4 == '\0') {
    __cxa_finalize(DAT_0002a2c0);
    FUN_00012c30();
    DAT_0002a2c4 = '\x01';
  }
  return;
}

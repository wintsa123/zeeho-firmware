// 功能：功能未能确认；函数体调用了 FUN_00010604。
// 名称：_FINI_0
// 地址：0x10664
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022050 == '\0') {
    __cxa_finalize(DAT_0002204c);
    FUN_00010604();
    DAT_00022050 = '\x01';
  }
  return;
}

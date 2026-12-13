// 功能：功能未能确认；函数体调用了 FUN_00015ebc。
// 名称：_FINI_0
// 地址：0x15f1c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004f5b0 == '\0') {
    __cxa_finalize(DAT_0004f400);
    FUN_00015ebc();
    DAT_0004f5b0 = '\x01';
  }
  return;
}

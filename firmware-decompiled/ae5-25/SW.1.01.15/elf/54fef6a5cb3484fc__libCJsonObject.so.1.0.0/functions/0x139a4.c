// 功能：功能未能确认；函数体调用了 FUN_00013944。
// 名称：_FINI_0
// 地址：0x139a4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a100 == '\0') {
    __cxa_finalize(DAT_0002a0f4);
    FUN_00013944();
    DAT_0002a100 = '\x01';
  }
  return;
}

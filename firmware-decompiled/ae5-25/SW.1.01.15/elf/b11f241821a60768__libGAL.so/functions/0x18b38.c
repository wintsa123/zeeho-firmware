// 功能：功能未能确认；函数体调用了 FUN_00018ad8。
// 名称：_FINI_0
// 地址：0x18b38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000554f0 == '\0') {
    __cxa_finalize(DAT_0004b3f8);
    FUN_00018ad8();
    DAT_000554f0 = '\x01';
  }
  return;
}

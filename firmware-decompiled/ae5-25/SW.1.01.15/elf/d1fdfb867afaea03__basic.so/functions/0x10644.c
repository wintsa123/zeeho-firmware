// 功能：功能未能确认；函数体调用了 FUN_000105e4。
// 名称：_FINI_0
// 地址：0x10644
// 组件：basic.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210b0 == '\0') {
    __cxa_finalize(DAT_00021054);
    FUN_000105e4();
    DAT_000210b0 = '\x01';
  }
  return;
}

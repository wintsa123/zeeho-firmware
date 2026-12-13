// 功能：功能未能确认；函数体调用了 FUN_000189e4。
// 名称：_FINI_0
// 地址：0x18a44
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f334 == '\0') {
    __cxa_finalize(DAT_0002f330);
    FUN_000189e4();
    DAT_0002f334 = '\x01';
  }
  return;
}

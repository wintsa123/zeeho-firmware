// 功能：功能未能确认；函数体调用了 FUN_000189ec。
// 名称：_FINI_0
// 地址：0x18a4c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f338 == '\0') {
    __cxa_finalize(DAT_0002f334);
    FUN_000189ec();
    DAT_0002f338 = '\x01';
  }
  return;
}

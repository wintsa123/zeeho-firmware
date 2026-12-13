// 功能：功能未能确认；函数体调用了 FUN_00023910。
// 名称：_FINI_0
// 地址：0x23970
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004548c == '\0') {
    __cxa_finalize(DAT_00045434);
    FUN_00023910();
    DAT_0004548c = '\x01';
  }
  return;
}

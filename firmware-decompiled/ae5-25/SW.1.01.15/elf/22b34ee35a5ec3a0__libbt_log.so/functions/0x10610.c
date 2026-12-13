// 功能：功能未能确认；函数体调用了 FUN_000105b0。
// 名称：_FINI_0
// 地址：0x10610
// 组件：libbt_log.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_000105b0();
    DAT_00021048 = '\x01';
  }
  return;
}

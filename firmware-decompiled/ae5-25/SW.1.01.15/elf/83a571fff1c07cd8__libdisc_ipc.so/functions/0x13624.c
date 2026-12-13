// 功能：功能未能确认；函数体调用了 FUN_000135c4。
// 名称：_FINI_0
// 地址：0x13624
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027050 == '\0') {
    __cxa_finalize(DAT_0002704c);
    FUN_000135c4();
    DAT_00027050 = '\x01';
  }
  return;
}

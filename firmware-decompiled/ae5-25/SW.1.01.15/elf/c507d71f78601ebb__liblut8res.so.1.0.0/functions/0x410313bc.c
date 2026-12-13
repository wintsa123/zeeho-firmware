// 功能：功能未能确认；函数体调用了 FUN_4103135c。
// 名称：_FINI_0
// 地址：0x410313bc
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_4145dd50 == '\0') {
    __cxa_finalize(DAT_410420c4);
    FUN_4103135c();
    DAT_4145dd50 = '\x01';
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_000116a0。
// 名称：_FINI_0
// 地址：0x11700
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023090 == '\0') {
    __cxa_finalize(DAT_0002308c);
    FUN_000116a0();
    DAT_00023090 = '\x01';
  }
  return;
}

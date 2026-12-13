// 功能：功能未能确认；函数体调用了 FUN_00011c38。
// 名称：_FINI_0
// 地址：0x11c98
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230fc == '\0') {
    __cxa_finalize(DAT_000230f8);
    FUN_00011c38();
    DAT_000230fc = '\x01';
  }
  return;
}

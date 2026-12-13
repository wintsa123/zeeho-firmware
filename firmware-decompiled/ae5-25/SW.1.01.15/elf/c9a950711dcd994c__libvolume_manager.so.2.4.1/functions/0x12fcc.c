// 功能：功能未能确认；函数体调用了 FUN_00012f6c。
// 名称：_FINI_0
// 地址：0x12fcc
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000250e4 == '\0') {
    __cxa_finalize(DAT_000250e0);
    FUN_00012f6c();
    DAT_000250e4 = '\x01';
  }
  return;
}

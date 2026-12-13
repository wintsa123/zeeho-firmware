// 功能：功能未能确认；函数体调用了 FUN_00016d88。
// 名称：_FINI_0
// 地址：0x16de8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f244 == '\0') {
    __cxa_finalize(DAT_0002f240);
    FUN_00016d88();
    DAT_0002f244 = '\x01';
  }
  return;
}

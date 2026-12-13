// 功能：功能未能确认；函数体调用了 FUN_00018c50。
// 名称：_FINI_0
// 地址：0x18cb0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c1d4 == '\0') {
    __cxa_finalize(DAT_0002c1d0);
    FUN_00018c50();
    DAT_0002c1d4 = '\x01';
  }
  return;
}

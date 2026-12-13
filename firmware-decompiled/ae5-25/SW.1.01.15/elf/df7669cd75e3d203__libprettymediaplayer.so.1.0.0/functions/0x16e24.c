// 功能：功能未能确认；函数体调用了 FUN_00016dc4。
// 名称：_FINI_0
// 地址：0x16e24
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c348 == '\0') {
    __cxa_finalize(DAT_0002c344);
    FUN_00016dc4();
    DAT_0002c348 = '\x01';
  }
  return;
}

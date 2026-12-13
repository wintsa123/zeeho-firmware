// 功能：功能未能确认；函数体调用了 FUN_00017a64。
// 名称：_FINI_0
// 地址：0x17ac4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c374 == '\0') {
    __cxa_finalize(DAT_0002c370);
    FUN_00017a64();
    DAT_0002c374 = '\x01';
  }
  return;
}

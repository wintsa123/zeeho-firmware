// 功能：功能未能确认；函数体调用了 FUN_00011f3c。
// 名称：_FINI_0
// 地址：0x11f9c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025160 == '\0') {
    __cxa_finalize(DAT_0002515c);
    FUN_00011f3c();
    DAT_00025160 = '\x01';
  }
  return;
}

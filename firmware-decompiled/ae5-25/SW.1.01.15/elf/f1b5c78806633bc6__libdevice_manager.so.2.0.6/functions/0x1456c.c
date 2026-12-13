// 功能：功能未能确认；函数体调用了 FUN_0001450c。
// 名称：_FINI_0
// 地址：0x1456c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027150 == '\0') {
    __cxa_finalize(DAT_0002714c);
    FUN_0001450c();
    DAT_00027150 = '\x01';
  }
  return;
}

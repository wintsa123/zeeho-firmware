// 功能：功能未能确认；函数体调用了 FUN_4186d058。
// 名称：_FINI_0
// 地址：0x4186d0b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41a3a4c8 == '\0') {
    __cxa_finalize(DAT_41a3a3e0);
    FUN_4186d058();
    DAT_41a3a4c8 = '\x01';
  }
  return;
}

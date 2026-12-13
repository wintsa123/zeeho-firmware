// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x4186cf3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  DAT_41a3a598 = &QArrayData::shared_null;
  __aeabi_atexit(&DAT_41a3a598,FUN_4186e0ca + 1,&DAT_41a3a3e0);
  return;
}

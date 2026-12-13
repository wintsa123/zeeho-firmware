// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_7
// 地址：0x4186d00c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_7(void)

{
  undefined4 in_r3;

  FUN_41991ea4();
  __aeabi_atexit(&DAT_41a3a76a,0x41991edd,&DAT_41a3a3e0,in_r3);
  return;
}

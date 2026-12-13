// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_5
// 地址：0x4186cfbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  undefined4 in_r3;

  FUN_4198da30();
  __aeabi_atexit(0x41a3a768,&UNK_4198da79,&DAT_41a3a3e0,in_r3);
  return;
}

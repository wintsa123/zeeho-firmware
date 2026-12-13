// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x41acd484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  FUN_41b9ff94(&DAT_41bfadd0);
  __aeabi_atexit(&DAT_41bfadd0,FUN_41ba01f2 + 1,&DAT_41bf7cf4);
  return;
}

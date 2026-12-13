// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_1
// 地址：0x13d78
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  DAT_000404cc = 0;
  __aeabi_atexit(&DAT_000404cc,FUN_0001502a + 1,&DAT_00040480);
  return;
}

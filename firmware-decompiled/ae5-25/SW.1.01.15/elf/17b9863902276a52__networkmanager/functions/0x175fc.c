// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x175fc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  DAT_0003f4d0 = 0;
  __aeabi_atexit(&DAT_0003f4d0,FUN_00019d0c + 1,&DAT_0003f464);
  return;
}

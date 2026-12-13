// 功能：功能未能确认；可见对 qInitResources_res、__aeabi_atexit 的调用。
// 名称：_INIT_13
// 地址：0x48ac4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void _INIT_13(void)

{
  undefined4 in_r3;

  qInitResources_res();
  __aeabi_atexit(0xd0792,0x80181,&DAT_000d06c8,in_r3);
  return;
}

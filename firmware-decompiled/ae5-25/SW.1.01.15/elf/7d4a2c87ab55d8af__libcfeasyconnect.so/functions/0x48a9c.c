// 功能：功能未能确认；可见对 qInitResources_images、__aeabi_atexit 的调用。
// 名称：_INIT_12
// 地址：0x48a9c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void _INIT_12(void)

{
  undefined4 in_r3;

  qInitResources_images();
  __aeabi_atexit(0xd0791,0x8012d,&DAT_000d06c8,in_r3);
  return;
}

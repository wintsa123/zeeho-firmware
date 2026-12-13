// 功能：功能未能确认；可见对 qInitResources_images、__aeabi_atexit 的调用。
// 名称：_INIT_73
// 地址：0xb2a7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_73(void)

{
  undefined4 in_r3;

  qInitResources_images();
  __aeabi_atexit(0x21370f0,0x17c4fd,&DAT_02135d08,in_r3);
  return;
}

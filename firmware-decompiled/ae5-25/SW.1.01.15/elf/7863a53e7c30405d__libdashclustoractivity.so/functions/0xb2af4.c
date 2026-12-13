// 功能：功能未能确认；可见对 qInitResources_screeninterface、__aeabi_atexit 的调用。
// 名称：_INIT_76
// 地址：0xb2af4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_76(void)

{
  undefined4 in_r3;

  qInitResources_screeninterface();
  __aeabi_atexit(0x21370f3,0x17c5f9,&DAT_02135d08,in_r3);
  return;
}

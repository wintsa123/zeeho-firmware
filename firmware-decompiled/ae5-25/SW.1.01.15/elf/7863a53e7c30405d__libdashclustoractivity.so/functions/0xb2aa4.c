// 功能：功能未能确认；可见对 qInitResources_upgradeimages、__aeabi_atexit 的调用。
// 名称：_INIT_74
// 地址：0xb2aa4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_74(void)

{
  undefined4 in_r3;

  qInitResources_upgradeimages();
  __aeabi_atexit(0x21370f1,0x17c551,&DAT_02135d08,in_r3);
  return;
}

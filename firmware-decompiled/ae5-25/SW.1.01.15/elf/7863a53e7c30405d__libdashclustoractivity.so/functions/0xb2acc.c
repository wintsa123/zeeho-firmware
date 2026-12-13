// 功能：功能未能确认；可见对 qInitResources_PCODE_AE5I、__aeabi_atexit 的调用。
// 名称：_INIT_75
// 地址：0xb2acc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_75(void)

{
  undefined4 in_r3;

  qInitResources_PCODE_AE5I();
  __aeabi_atexit(0x21370f2,0x17c5a5,&DAT_02135d08,in_r3);
  return;
}

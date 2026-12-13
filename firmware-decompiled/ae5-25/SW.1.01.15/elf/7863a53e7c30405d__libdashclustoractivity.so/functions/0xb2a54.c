// 功能：功能未能确认；可见对 qInitResources_ae4imenu、__aeabi_atexit 的调用。
// 名称：_INIT_72
// 地址：0xb2a54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_72(void)

{
  undefined4 in_r3;

  qInitResources_ae4imenu();
  __aeabi_atexit(0x21370ef,0x17c4a9,&DAT_02135d08,in_r3);
  return;
}

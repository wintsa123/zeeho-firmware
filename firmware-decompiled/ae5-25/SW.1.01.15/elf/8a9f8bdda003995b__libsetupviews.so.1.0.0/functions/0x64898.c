// 功能：功能未能确认；可见对 qInitResources_setupres、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x64898
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  qInitResources_setupres();
  __aeabi_atexit(0x18d74c,0xa3c35,&DAT_0018d72c,in_r3);
  return;
}

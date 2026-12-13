// 功能：功能未能确认；可见对 qInitResources_sysset、__aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x4212ae48
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  undefined4 in_r3;

  qInitResources_sysset();
  __aeabi_atexit(0x42148e18,0x4212e511,&DAT_42148a6c,in_r3);
  return;
}

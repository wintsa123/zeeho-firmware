// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_9
// 地址：0xebb54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_9(void)

{
  __aeabi_atexit(&DAT_003633a8,&LAB_0026463c_1,&DAT_0032e178);
  __aeabi_atexit(&DAT_003633a4,0x264605,&DAT_0032e178);
  return;
}

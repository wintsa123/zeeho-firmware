// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x2c630
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0005cc55);
  __aeabi_atexit(&DAT_0005cc55,std::ios_base::Init::~Init,&DAT_0005cb80);
  return;
}

// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x2c5f8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0005cc54);
  __aeabi_atexit(&DAT_0005cc54,std::ios_base::Init::~Init,&DAT_0005cb80);
  return;
}

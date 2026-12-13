// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x16e30
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  std::ios_base::Init::Init((Init *)&DAT_00030498);
  __aeabi_atexit(&DAT_00030498,std::ios_base::Init::~Init,&DAT_0003048c);
  return;
}

// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_7
// 地址：0x308d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_7(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0017f2d8);
  __aeabi_atexit(&DAT_0017f2d8,std::ios_base::Init::~Init,&DAT_0007f0ec);
  return;
}

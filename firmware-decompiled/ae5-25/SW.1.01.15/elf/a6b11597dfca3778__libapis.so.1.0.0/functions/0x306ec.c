// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x306ec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0017f261);
  __aeabi_atexit(&DAT_0017f261,std::ios_base::Init::~Init,&DAT_0007f0ec);
  return;
}

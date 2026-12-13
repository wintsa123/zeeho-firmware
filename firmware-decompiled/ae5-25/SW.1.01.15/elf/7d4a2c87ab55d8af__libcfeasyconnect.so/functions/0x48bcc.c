// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_18
// 地址：0x48bcc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void _INIT_18(void)

{
  std::ios_base::Init::Init((Init *)&DAT_000d07c4);
  __aeabi_atexit(&DAT_000d07c4,std::ios_base::Init::~Init,&DAT_000d06c8);
  return;
}

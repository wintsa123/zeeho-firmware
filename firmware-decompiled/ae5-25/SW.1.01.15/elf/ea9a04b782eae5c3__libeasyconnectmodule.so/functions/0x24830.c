// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x24830
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_000596c5);
  __aeabi_atexit(&DAT_000596c5,std::ios_base::Init::~Init,&DAT_00049628);
  return;
}

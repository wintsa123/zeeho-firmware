// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x16d2c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0002f245);
  __aeabi_atexit(&DAT_0002f245,std::ios_base::Init::~Init,&DAT_0002f240);
  return;
}

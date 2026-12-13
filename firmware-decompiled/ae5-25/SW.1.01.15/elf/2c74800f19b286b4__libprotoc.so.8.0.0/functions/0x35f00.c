// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x35f00
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_000a1b00);
  __aeabi_atexit(&DAT_000a1b00,std::ios_base::Init::~Init,&DAT_000a1a70,in_r3);
  return;
}

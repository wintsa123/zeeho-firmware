// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x13c24
// 组件：as_server
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_0005855c);
  __aeabi_atexit(&DAT_0005855c,std::ios_base::Init::~Init,&DAT_00058474,in_r3);
  return;
}

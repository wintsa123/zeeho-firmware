// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_1
// 地址：0x3e1e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_000a69ac);
  __aeabi_atexit(&DAT_000a69ac,std::ios_base::Init::~Init,&DAT_000a3e68,in_r3);
  return;
}

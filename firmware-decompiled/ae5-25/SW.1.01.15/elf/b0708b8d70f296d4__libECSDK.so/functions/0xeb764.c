// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0xeb764
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_003634a0);
  __aeabi_atexit(&DAT_003634a0,std::ios_base::Init::~Init,&DAT_0032e178,in_r3);
  return;
}

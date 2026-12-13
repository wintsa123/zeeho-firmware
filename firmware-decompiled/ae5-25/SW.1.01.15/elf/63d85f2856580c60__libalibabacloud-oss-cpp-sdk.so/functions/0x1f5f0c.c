// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_001f5f0c
// 地址：0x1f5f0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f5f0c(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0027c800);
    __aeabi_atexit(&DAT_0027c800,std::ios_base::Init::~Init,&DAT_0027c080);
  }
  return;
}

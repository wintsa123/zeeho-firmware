// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_00205c18
// 地址：0x205c18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00205c18(int param_1,int param_2)

{
  allocator aaStack_14 [8];

  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0027c910);
    __aeabi_atexit(&DAT_0027c910,std::ios_base::Init::~Init,&DAT_0027c080);
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_0027c914,"",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __aeabi_atexit(&DAT_0027c914,std::__cxx11::string::~string,&DAT_0027c080);
  }
  return;
}

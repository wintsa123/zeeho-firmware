// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_6
// 地址：0x307f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_6(undefined4 param_1)

{
  std::ios_base::Init::Init((Init *)&DAT_0017f2c8);
  __aeabi_atexit(&DAT_0017f2c8,std::ios_base::Init::~Init,&DAT_0007f0ec,std::ios_base::Init::~Init,
                 param_1,std::ios_base::Init::~Init);
  DAT_0017f2b0 = &DAT_0017f2b8;
  std::__cxx11::string::_M_construct<char_const*>(&DAT_0017f2b0,"log_service.tar","",0);
  __aeabi_atexit(&DAT_0017f2b0,std::__cxx11::string::~string,&DAT_0007f0ec);
  DAT_0017f298 = &DAT_0017f2a0;
  DAT_0017f29c = 0;
  DAT_0017f2a0 = 0;
  std::__cxx11::string::reserve(0x17f298);
  std::__cxx11::string::append((char *)&DAT_0017f298,0x5c050);
  std::__cxx11::string::append((string *)&DAT_0017f298);
  __aeabi_atexit(&DAT_0017f298,std::__cxx11::string::~string,&DAT_0007f0ec);
  return;
}

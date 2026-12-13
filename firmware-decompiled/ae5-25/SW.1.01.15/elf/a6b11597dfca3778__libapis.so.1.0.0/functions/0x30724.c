// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_5
// 地址：0x30724
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_5(undefined4 param_1)

{
  std::ios_base::Init::Init((Init *)&DAT_0017f294);
  __aeabi_atexit(&DAT_0017f294,std::ios_base::Init::~Init,&DAT_0007f0ec,std::ios_base::Init::~Init,
                 param_1,std::ios_base::Init::~Init);
  FUN_0004a700(&DAT_0017f27c,"log_service.tar");
  __aeabi_atexit(&DAT_0017f27c,std::__cxx11::string::~string,&DAT_0007f0ec);
  DAT_0017f264 = &DAT_0017f26c;
  DAT_0017f268 = 0;
  DAT_0017f26c = 0;
  std::__cxx11::string::reserve(0x17f264);
  std::__cxx11::string::append((char *)&DAT_0017f264,0x5c050);
  std::__cxx11::string::append((string *)&DAT_0017f264);
  __aeabi_atexit(&DAT_0017f264,std::__cxx11::string::~string,&DAT_0007f0ec);
  return;
}

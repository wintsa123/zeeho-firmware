// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars、__aeabi_atexit 的调用。
// 名称：_INIT_5
// 地址：0x2c668
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  DAT_0005cc74 = &DAT_0005cc7c;
  std::__cxx11::string::_S_copy_chars(&DAT_0005cc7c,"log_service.tar","");
  DAT_0005cc78 = 0xf;
  DAT_0005cc74[0xf] = 0;
  __aeabi_atexit(&DAT_0005cc74,std::__cxx11::string::~string,&DAT_0005cb80);
  DAT_0005cc5c = &DAT_0005cc64;
  DAT_0005cc60 = 0;
  DAT_0005cc64 = 0;
  std::__cxx11::string::reserve(0x5cc5c);
  std::__cxx11::string::append((char *)&DAT_0005cc5c,0x40fd6);
  std::__cxx11::string::append((string *)&DAT_0005cc5c);
  __aeabi_atexit(&DAT_0005cc5c,std::__cxx11::string::~string,&DAT_0005cb80);
  return;
}

// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars、__aeabi_atexit 的调用。
// 名称：_INIT_6
// 地址：0x2c724
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  DAT_0005ccac = &DAT_0005ccb4;
  std::__cxx11::string::_S_copy_chars(&DAT_0005ccb4,"log_service.tar","");
  DAT_0005ccb0 = 0xf;
  DAT_0005ccac[0xf] = 0;
  __aeabi_atexit(&DAT_0005ccac,std::__cxx11::string::~string,&DAT_0005cb80);
  DAT_0005cc94 = &DAT_0005cc9c;
  DAT_0005cc98 = 0;
  DAT_0005cc9c = 0;
  std::__cxx11::string::reserve(0x5cc94);
  std::__cxx11::string::append((char *)&DAT_0005cc94,0x40fd6);
  std::__cxx11::string::append((string *)&DAT_0005cc94);
  __aeabi_atexit(&DAT_0005cc94,std::__cxx11::string::~string,&DAT_0005cb80);
  return;
}

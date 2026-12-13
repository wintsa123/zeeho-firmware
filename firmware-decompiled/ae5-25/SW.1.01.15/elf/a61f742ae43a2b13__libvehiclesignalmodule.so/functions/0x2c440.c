// 功能：功能未能确认；可见对 __aeabi_atexit、std::__cxx11::string::reserve 的调用。
// 名称：_INIT_1
// 地址：0x2c440
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  undefined4 in_r3;

  FUN_0002d3d0(&DAT_0005cbc4,"log_service.tar");
  __aeabi_atexit(&DAT_0005cbc4,std::__cxx11::string::~string,&DAT_0005cb80);
  DAT_0005cbac = &DAT_0005cbb4;
  DAT_0005cbb0 = 0;
  DAT_0005cbb4 = 0;
  std::__cxx11::string::reserve(0x5cbac);
  std::__cxx11::string::append((char *)&DAT_0005cbac,0x40fd6);
  std::__cxx11::string::append((string *)&DAT_0005cbac);
  __aeabi_atexit(&DAT_0005cbac,std::__cxx11::string::~string,&DAT_0005cb80,in_r3);
  return;
}

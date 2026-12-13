// 功能：功能未能确认；可见对 Environment::GetEnv_abi_cxx11_、std::__cxx11::string::empty 的调用。
// 名称：GetConfigProfileFilename[abi:cxx11]
// 地址：0x36b690
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GetConfigProfileFilename[abi:cxx11]() */

Auth * __thiscall Aws::Auth::GetConfigProfileFilename_abi_cxx11_(Auth *this)

{
  char cVar1;
  Environment aEStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  FileSystem aFStack_28 [28];

  Environment::GetEnv_abi_cxx11_(aEStack_70,"AWS_CONFIG_FILE");
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    FileSystem::GetHomeDirectory_abi_cxx11_(aFStack_28);
    std::operator+(asStack_40,(char *)aFStack_28);
    std::operator+(asStack_58,(char)aFStack_28 + -0x18);
    std::operator+((string *)this,(char *)asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string(asStack_40);
    std::__cxx11::string::~string((string *)aFStack_28);
  }
  else {
    std::__cxx11::string::string((string *)this,(string *)aEStack_70);
  }
  std::__cxx11::string::~string((string *)aEStack_70);
  return this;
}

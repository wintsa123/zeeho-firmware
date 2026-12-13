// 功能：功能未能确认；可见对 uname、allocator 的调用。
// 名称：ComputeOSVersionString[abi:cxx11]
// 地址：0x38bccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::OSVersionInfo::ComputeOSVersionString[abi:cxx11]() */

OSVersionInfo * __thiscall
Aws::OSVersionInfo::ComputeOSVersionString_abi_cxx11_(OSVersionInfo *this)

{
  ostream *poVar1;
  stringstream asStack_268 [8];
  ostream aoStack_260 [200];
  utsname uStack_198;
  allocator aaStack_10 [4];
  int local_c;

  local_c = uname(&uStack_198);
  if (local_c < 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"other",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_268);
    poVar1 = std::operator<<(aoStack_260,uStack_198.sysname);
    poVar1 = std::operator<<(poVar1,"/");
    std::operator<<(poVar1,uStack_198.release);
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_268);
  }
  return this;
}

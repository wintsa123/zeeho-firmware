// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：ToHexString<unsigned_int,void>
// 地址：0x32c210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string Aws::Utils::StringUtils::ToHexString<unsigned int, void>(unsigned int) */

StringUtils * __thiscall
Aws::Utils::StringUtils::ToHexString<unsigned_int,void>(StringUtils *this,uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  uint local_14;

  if (param_1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"0",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    std::__cxx11::string::string(asStack_30);
    std::__cxx11::string::reserve((uint)asStack_30);
    for (local_14 = param_1; local_14 != 0; local_14 = local_14 >> 4) {
      std::__cxx11::string::operator+=(asStack_30,"0123456789ABCDEF"[local_14 & 0xf]);
    }
    uVar1 = std::__cxx11::string::begin();
    uVar2 = std::__cxx11::string::end();
    std::reverse<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(uVar1,uVar2);
    std::__cxx11::string::string((string *)this,asStack_30);
    std::__cxx11::string::~string(asStack_30);
  }
  return this;
}

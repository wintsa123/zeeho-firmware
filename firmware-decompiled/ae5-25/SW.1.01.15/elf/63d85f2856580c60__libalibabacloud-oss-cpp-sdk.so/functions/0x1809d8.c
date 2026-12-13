// 功能：析构 CORSRule 对象。
// 名称：~CORSRule
// 地址：0x1809d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::~CORSRule() */

CORSRule * __thiscall AlibabaCloud::OSS::CORSRule::~CORSRule(CORSRule *this)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x18));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  return this;
}

// 功能：构造 CORSRule 对象。
// 名称：CORSRule
// 地址：0x1e74cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::CORSRule() */

CORSRule * __thiscall AlibabaCloud::OSS::CORSRule::CORSRule(CORSRule *this)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x18));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24));
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  return this;
}

// 功能：构造 CORSRule 对象。
// 名称：CORSRule
// 地址：0x1e7844
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::CORSRule(AlibabaCloud::OSS::CORSRule const&) */

CORSRule * __thiscall AlibabaCloud::OSS::CORSRule::CORSRule(CORSRule *this,CORSRule *param_1)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,(list *)param_1
            );
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc),
             (list *)(param_1 + 0xc));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x18),
             (list *)(param_1 + 0x18));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24),
             (list *)(param_1 + 0x24));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return this;
}

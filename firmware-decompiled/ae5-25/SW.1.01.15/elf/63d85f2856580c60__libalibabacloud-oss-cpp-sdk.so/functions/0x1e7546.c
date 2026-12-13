// 功能：CORSRule：添加 AllowedHeader。
// 名称：addAllowedHeader
// 地址：0x1e7546
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::addAllowedHeader(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::CORSRule::addAllowedHeader(CORSRule *this,string *param_1)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x18),
             param_1);
  return;
}

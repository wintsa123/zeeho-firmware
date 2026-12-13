// 功能：构造 Error 对象。
// 名称：Error
// 地址：0x1a0acc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Error::Error(AlibabaCloud::OSS::Error const&) */

Error * __thiscall AlibabaCloud::OSS::Error::Error(Error *this,Error *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x34),(map *)(param_1 + 0x34));
  return this;
}

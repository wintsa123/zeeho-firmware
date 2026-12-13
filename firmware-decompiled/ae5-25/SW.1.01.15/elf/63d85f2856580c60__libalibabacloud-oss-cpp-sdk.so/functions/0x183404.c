// 功能：构造 pair 对象。
// 名称：pair
// 地址：0x183404
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::__cxx11::string >::pair(std::pair<std::__cxx11::string
   const, std::__cxx11::string > const&) */

pair<std::__cxx11::string_const,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,pair *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}

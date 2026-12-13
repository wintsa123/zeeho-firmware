// 功能：less：执行函数调用运算。
// 名称：operator()
// 地址：0x1c90c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::less<std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

bool __thiscall
std::less<std::__cxx11::string>::operator()
          (less<std::__cxx11::string> *this,string *param_1,string *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_1,param_2);
  return bVar1;
}

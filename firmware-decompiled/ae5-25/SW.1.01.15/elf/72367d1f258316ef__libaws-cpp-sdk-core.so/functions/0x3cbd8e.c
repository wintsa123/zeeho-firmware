// 功能：_Iter_equals_val：执行函数调用运算。
// 名称：operator()
// 地址：0x3cbd8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string
   const>::TEMPNAMEPLACEHOLDERVALUE(char const**) */

bool __thiscall
__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
          (_Iter_equals_val<std::__cxx11::string_const> *this,char **param_1)

{
  bool bVar1;

  bVar1 = std::operator==(*param_1,*(string **)this);
  return bVar1;
}

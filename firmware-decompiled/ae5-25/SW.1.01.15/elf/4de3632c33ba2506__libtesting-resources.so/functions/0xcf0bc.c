// 功能：_Iter_equals_val：执行函数调用运算。
// 名称：operator()
// 地址：0xcf0bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string
   const>::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >) */

bool __thiscall
__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
          (_Iter_equals_val<std::__cxx11::string_const> *this,undefined4 param_2)

{
  undefined1 uVar1;
  string *psVar2;
  undefined4 local_10;
  _Iter_equals_val<std::__cxx11::string_const> *local_c;

  local_10 = param_2;
  local_c = this;
  psVar2 = (string *)
           __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                        *)&local_10);
  uVar1 = std::operator==(psVar2,*(string **)local_c);
  return (bool)uVar1;
}

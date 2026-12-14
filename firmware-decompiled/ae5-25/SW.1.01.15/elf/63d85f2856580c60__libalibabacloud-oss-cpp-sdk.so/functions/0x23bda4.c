// 功能：实现 _M_is_word：检查条件或比较数据并返回判断结果；调用 __cxx11::regex_traits<char>::lookup_classname<char_const*>、isctype，返回处理结果。
// 名称：_M_is_word
// 地址：0x23bda4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_M_is_word(char) const */

undefined4 __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_is_word(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
             *this,char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(*(int *)(this + 0x18) + 8));
  iVar2 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(*(int *)(this + 0x18) + 8));
  uVar3 = __cxx11::regex_traits<char>::lookup_classname<char_const*>
                    ((regex_traits<char> *)(iVar2 + 0x28),"w",
                     (char *)((int)&_M_is_word(char)::__s + 1),false);
  uVar3 = __cxx11::regex_traits<char>::isctype((regex_traits<char> *)(iVar1 + 0x28),param_1,uVar3);
  return uVar3;
}

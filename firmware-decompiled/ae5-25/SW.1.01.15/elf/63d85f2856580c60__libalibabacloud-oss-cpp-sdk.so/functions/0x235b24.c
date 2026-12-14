// 功能：实现 _M_visited：处理相关业务逻辑；根据条件分支处理。
// 名称：_M_visited
// 地址：0x235b24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_State_info<std::integral_constant<bool, false>,
   std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > > >::_M_visited(long) */

bool __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::
_State_info<std::integral_constant<bool,false>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
::_M_visited(_State_info<std::integral_constant<bool,false>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
             *this,long param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;

  pcVar2 = (char *)unique_ptr<bool[],std::default_delete<bool[]>>::operator[]
                             ((unique_ptr<bool[],std::default_delete<bool[]>> *)(this + 0xc),param_1
                             );
  cVar1 = *pcVar2;
  if (cVar1 == '\0') {
    puVar3 = (undefined1 *)
             unique_ptr<bool[],std::default_delete<bool[]>>::operator[]
                       ((unique_ptr<bool[],std::default_delete<bool[]>> *)(this + 0xc),param_1);
    *puVar3 = 1;
  }
  return cVar1 != '\0';
}

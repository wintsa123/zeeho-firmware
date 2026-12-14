// 功能：实现 _M_rep_once_more：处理相关业务逻辑；调用 _M_dfs，根据条件分支处理，读写参数对象字段。
// 名称：_M_rep_once_more
// 地址：0x238c2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_rep_once_more(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_rep_once_more(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
                   *this,undefined1 param_2,uint param_3)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> *local_10;
  int local_c;

  local_c = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
            operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                        *)(*(int *)(this + 0x1c) + 0x1c),param_3);
  local_10 = (pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> *)
             vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
             ::operator[]((vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
                           *)(this + 0x24),param_3);
  if ((*(int *)(local_10 + 4) == 0) || (bVar1 = __gnu_cxx::operator!=(local_10,this + 0xc), bVar1))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_18 = *(undefined4 *)local_10;
    uStack_14 = *(undefined4 *)(local_10 + 4);
    *(undefined4 *)local_10 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(local_10 + 4) = 1;
    _M_dfs(this,param_2,*(undefined4 *)(local_c + 8));
    pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>::operator=
              (local_10,(pair *)&local_18);
  }
  else if (*(int *)(local_10 + 4) < 2) {
    *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 1;
    _M_dfs(this,param_2,*(undefined4 *)(local_c + 8));
    *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + -1;
  }
  return;
}

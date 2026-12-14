// 功能：实现 _M_handle_subexpr_lookahead：解析输入并执行相应处理流程；调用 _M_lookahead、_M_dfs，根据条件分支处理。
// 名称：_M_handle_subexpr_lookahead
// 地址：0x235de0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_handle_subexpr_lookahead(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long) */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_handle_subexpr_lookahead
          (_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
           *this,undefined1 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
          operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                      *)(*(int *)(this + 0x1c) + 0x1c),param_3);
  uVar2 = _M_lookahead(this,*(long *)(iVar1 + 8));
  if (uVar2 == (*(byte *)(iVar1 + 0xc) ^ 1)) {
    _M_dfs(this,param_2,*(undefined4 *)(iVar1 + 4));
  }
  return;
}

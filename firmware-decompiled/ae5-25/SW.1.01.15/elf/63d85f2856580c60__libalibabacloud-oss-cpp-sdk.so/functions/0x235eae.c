// 功能：实现 _M_handle_backref：解析输入并执行相应处理流程；调用 flags、_Backref_matcher、_M_apply、_M_dfs，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_handle_backref
// 地址：0x235eae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_handle_backref(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_handle_backref(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
                    *this,undefined1 param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  _Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
  a_Stack_20 [8];
  undefined4 *local_18;
  int local_14;

  local_14 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                         *)(*(int *)(this + 0x1c) + 0x1c),param_3);
  local_18 = (undefined4 *)
             vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
             ::operator[]((vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                           *)this,*(uint *)(local_14 + 8));
  if (*(char *)(local_18 + 2) == '\x01') {
    local_24 = *(undefined4 *)(this + 0xc);
    local_28 = *local_18;
    while( true ) {
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_24,this + 0x14);
      if ((bVar1) &&
         (bVar1 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_28,(__normal_iterator *)(local_18 + 1)),
         bVar1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24);
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_28);
    }
    uVar2 = __cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::flags
                      (*(basic_regex<char,std::__cxx11::regex_traits<char>> **)(this + 0x18));
    iVar3 = regex_constants::operator&(uVar2,1);
    iVar4 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(*(int *)(this + 0x18) + 8));
    _Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
    ::_Backref_matcher(a_Stack_20,iVar3 != 0,(regex_traits *)(iVar4 + 0x28));
    iVar3 = _Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
            ::_M_apply(a_Stack_20,*local_18,local_18[1],*(undefined4 *)(this + 0xc),local_24);
    if (iVar3 != 0) {
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_24,this + 0xc);
      if (bVar1) {
        uVar2 = *(undefined4 *)(this + 0xc);
        *(undefined4 *)(this + 0xc) = local_24;
        _M_dfs(this,param_2,*(undefined4 *)(local_14 + 4));
        *(undefined4 *)(this + 0xc) = uVar2;
      }
      else {
        _M_dfs(this,param_2,*(undefined4 *)(local_14 + 4));
      }
    }
  }
  return;
}

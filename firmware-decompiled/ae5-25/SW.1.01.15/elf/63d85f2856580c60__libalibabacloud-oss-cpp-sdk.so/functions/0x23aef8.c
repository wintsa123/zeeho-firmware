// 功能：实现 _M_insert_bracket_matcher<false,false>：设置、写入或发送数据；调用 std::__cxx11::regex_traits<char> >::_M_insert_bracket_matcher<false, false>、std::__cxx11::regex_traits<char>>::_M_insert_bracket_matcher<false,false>、_BracketMatcher、_M_try_char、_M_match_token，根据条件分支处理…
// 名称：_M_insert_bracket_matcher<false,false>
// 地址：0x23aef8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__detail::_Compiler<std::__cxx11::regex_traits<char>
   >::_M_insert_bracket_matcher<false, false>(bool) */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_insert_bracket_matcher<false,false>
          (_Compiler<std::__cxx11::regex_traits<char>> *this,bool param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  _NFA *p_Var4;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var5;
  type *ptVar6;
  long lVar7;
  pair local_f8;
  char local_f7;
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false> a_Stack_f4 [96];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_94 [12];
  function<bool(char)> afStack_88 [16];
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false> a_Stack_78 [100];

  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_BracketMatcher
            (a_Stack_f4,param_1,*(regex_traits **)(this + 0x10c));
  local_f7 = '\0';
  local_f8 = (pair)0x0;
  iVar2 = regex_constants::operator&(*(undefined4 *)this,0x10);
  if (iVar2 == 0) {
    iVar2 = _M_try_char(this);
    if (iVar2 == 0) {
      iVar2 = _M_match_token(this,0x1c);
      if (iVar2 != 0) {
        local_f8 = (pair)0x1;
        local_f7 = '-';
      }
    }
    else {
      local_f8 = (pair)0x1;
      pcVar3 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
      local_f7 = *pcVar3;
    }
  }
  do {
    bVar1 = _M_expression_term<false,false>(this,&local_f8,(_BracketMatcher *)a_Stack_f4);
  } while (bVar1);
  if (local_f8 != (pair)0x0) {
    _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_char(a_Stack_f4,local_f7);
  }
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_ready(a_Stack_f4);
  p_Var4 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xc4));
  p_Var5 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  ptVar6 = move<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&>
                     ((_BracketMatcher *)a_Stack_f4);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_BracketMatcher
            (a_Stack_78,(_BracketMatcher *)ptVar6);
  function<bool(char)>::
  function<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>,void,void>
            (afStack_88,a_Stack_78);
  lVar7 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_matcher(p_Var5,afStack_88);
  _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_94,p_Var4,lVar7);
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
          *)(this + 0xe4),(_StateSeq *)a_Stack_94);
  function<bool(char)>::~function(afStack_88);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::~_BracketMatcher(a_Stack_78);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::~_BracketMatcher(a_Stack_f4);
  return;
}

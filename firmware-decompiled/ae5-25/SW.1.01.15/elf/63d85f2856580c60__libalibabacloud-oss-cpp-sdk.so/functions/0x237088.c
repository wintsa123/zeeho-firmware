// 功能：实现 _M_insert_any_matcher_posix<true,false>：设置、写入或发送数据；调用 std::__cxx11::regex_traits<char> >::_M_insert_any_matcher_posix<true, false>、std::__cxx11::regex_traits<char>>::_M_insert_any_matcher_posix<true,false>、_AnyMatcher、std::__detail::_AnyMatcher<std::__cx…
// 名称：_M_insert_any_matcher_posix<true,false>
// 地址：0x237088
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__detail::_Compiler<std::__cxx11::regex_traits<char>
   >::_M_insert_any_matcher_posix<true, false>() */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_insert_any_matcher_posix<true,false>
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  _NFA *p_Var1;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var2;
  long lVar3;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_38 [12];
  function<bool(char)> afStack_2c [16];
  undefined4 local_1c [2];

  p_Var1 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xc4));
  p_Var2 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  _AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>::_AnyMatcher
            ((_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false> *)local_1c,
             *(regex_traits **)(this + 0x10c));
  function<bool(char)>::
  function<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>,void,void>
            (afStack_2c,local_1c[0]);
  lVar3 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_matcher(p_Var2,afStack_2c);
  _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_38,p_Var1,lVar3);
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
          *)(this + 0xe4),(_StateSeq *)a_Stack_38);
  function<bool(char)>::~function(afStack_2c);
  return;
}

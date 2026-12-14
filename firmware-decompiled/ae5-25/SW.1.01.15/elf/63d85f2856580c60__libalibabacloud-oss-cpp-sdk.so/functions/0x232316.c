// 功能：实现 _M_alternative：处理相关业务逻辑；调用 _M_term、_M_insert_dummy、_StateSeq、push、_M_pop，根据条件分支处理，返回处理结果。
// 名称：_M_alternative
// 地址：0x232316
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_alternative() */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_alternative
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  int iVar1;
  _NFA *p_Var2;
  _NFA<std::__cxx11::regex_traits<char>> *this_00;
  long lVar3;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_34 [12];
  _StateSeq a_Stack_28 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_1c [12];

  iVar1 = _M_term(this);
  if (iVar1 == 0) {
    p_Var2 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xc4));
    this_00 = (_NFA<std::__cxx11::regex_traits<char>> *)
              __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0xc4));
    lVar3 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(this_00);
    _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_1c,p_Var2,lVar3);
    stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
    ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            *)(this + 0xe4),(_StateSeq *)a_Stack_1c);
  }
  else {
    _M_pop();
    _M_alternative(this);
    _M_pop();
    _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_34,a_Stack_28);
    stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
    ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            *)(this + 0xe4),(_StateSeq *)a_Stack_34);
  }
  return;
}

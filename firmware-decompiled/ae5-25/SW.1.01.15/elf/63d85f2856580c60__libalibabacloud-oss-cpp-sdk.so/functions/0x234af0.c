// 功能：实现 _M_atom：处理相关业务逻辑；调用 _M_match_token、_M_try_char、_M_bracket_expression、_M_insert_subexpr_begin、_StateSeq，使用字符串 "Parenthesis is not closed."，根据条件分支处理，返回处理结果。
// 名称：_M_atom
// 地址：0x234af0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_atom() */

undefined4 __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_atom
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  char cVar1;
  int iVar2;
  _NFA *p_Var3;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var4;
  uint uVar5;
  long lVar6;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_54 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_48 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_3c [12];
  _StateSeq a_Stack_30 [12];
  _StateSeq a_Stack_24 [16];

  iVar2 = _M_match_token(this,0);
  if (iVar2 == 0) {
    iVar2 = _M_try_char(this);
    if (iVar2 == 0) {
      iVar2 = _M_match_token(this,4);
      if (iVar2 == 0) {
        iVar2 = _M_match_token(this,0xe);
        if (iVar2 == 0) {
          iVar2 = _M_match_token(this,6);
          if (iVar2 == 0) {
            iVar2 = _M_match_token(this,5);
            if (iVar2 == 0) {
              cVar1 = _M_bracket_expression(this);
              if (cVar1 != '\x01') {
                return 0;
              }
            }
            else {
              p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                            *)(this + 0xc4));
              p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                       __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0xc4));
              lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_begin(p_Var4);
              _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_54,p_Var3,lVar6);
              _M_disjunction(this);
              cVar1 = _M_match_token(this,8);
              if (cVar1 != '\x01') {
                __throw_regex_error(5,"Parenthesis is not closed.");
              }
              _M_pop();
              _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_54,a_Stack_24);
              p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                       __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0xc4));
              lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_end(p_Var4);
              _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_54,lVar6);
              stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
              ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                      *)(this + 0xe4),(_StateSeq *)a_Stack_54);
            }
          }
          else {
            p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 0xc4));
            p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                     __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xc4));
            lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(p_Var4);
            _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_48,p_Var3,lVar6);
            _M_disjunction(this);
            cVar1 = _M_match_token(this,8);
            if (cVar1 != '\x01') {
              __throw_regex_error(5,"Parenthesis is not closed.");
            }
            _M_pop();
            _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_48,a_Stack_30);
            stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                    *)(this + 0xe4),(_StateSeq *)a_Stack_48);
          }
        }
        else {
          iVar2 = regex_constants::operator&(*(undefined4 *)this,1);
          if (iVar2 == 0) {
            iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
            if (iVar2 == 0) {
              _M_insert_character_class_matcher<false,false>(this);
            }
            else {
              _M_insert_character_class_matcher<false,true>(this);
            }
          }
          else {
            iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
            if (iVar2 == 0) {
              _M_insert_character_class_matcher<true,false>(this);
            }
            else {
              _M_insert_character_class_matcher<true,true>(this);
            }
          }
        }
      }
      else {
        p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0xc4));
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        uVar5 = _M_cur_int_value(this,10);
        lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_backref(p_Var4,uVar5);
        _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_3c,p_Var3,lVar6);
        stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
        ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                *)(this + 0xe4),(_StateSeq *)a_Stack_3c);
      }
    }
    else {
      iVar2 = regex_constants::operator&(*(undefined4 *)this,1);
      if (iVar2 == 0) {
        iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
        if (iVar2 == 0) {
          _M_insert_char_matcher<false,false>(this);
        }
        else {
          _M_insert_char_matcher<false,true>(this);
        }
      }
      else {
        iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
        if (iVar2 == 0) {
          _M_insert_char_matcher<true,false>(this);
        }
        else {
          _M_insert_char_matcher<true,true>(this);
        }
      }
    }
  }
  else {
    iVar2 = regex_constants::operator&(*(undefined4 *)this,0x10);
    if (iVar2 == 0) {
      iVar2 = regex_constants::operator&(*(undefined4 *)this,1);
      if (iVar2 == 0) {
        iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
        if (iVar2 == 0) {
          _M_insert_any_matcher_posix<false,false>(this);
        }
        else {
          _M_insert_any_matcher_posix<false,true>(this);
        }
      }
      else {
        iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
        if (iVar2 == 0) {
          _M_insert_any_matcher_posix<true,false>(this);
        }
        else {
          _M_insert_any_matcher_posix<true,true>(this);
        }
      }
    }
    else {
      iVar2 = regex_constants::operator&(*(undefined4 *)this,1);
      if (iVar2 == 0) {
        iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
        if (iVar2 == 0) {
          _M_insert_any_matcher_ecma<false,false>(this);
        }
        else {
          _M_insert_any_matcher_ecma<false,true>(this);
        }
      }
      else {
        iVar2 = regex_constants::operator&(*(undefined4 *)this,8);
        if (iVar2 == 0) {
          _M_insert_any_matcher_ecma<true,false>(this);
        }
        else {
          _M_insert_any_matcher_ecma<true,true>(this);
        }
      }
    }
  }
  return 1;
}

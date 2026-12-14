// 功能：实现 _M_quantifier：处理相关业务逻辑；调用 _M_match_token、empty、__throw_regex_error、_M_pop、_M_insert_dummy，使用字符串 "Nothing to repeat before a quantifier."，根据条件分支处理，包含循环遍历。
// 名称：_M_quantifier
// 地址：0x234f44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_quantifier() */

undefined4 __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_quantifier
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  char cVar1;
  int iVar2;
  _NFA *p_Var3;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var4;
  long lVar5;
  uint *puVar6;
  stack<long,std::deque<long,std::allocator<long>>> asStack_f8 [40];
  long local_d0 [2];
  long local_c8;
  long local_c4;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_c0 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_b4 [4];
  long local_b0;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_a8 [24];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_90 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_84 [4];
  long local_80;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_78 [4];
  long local_74;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_6c [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_60 [4];
  long local_5c;
  _Compiler<std::__cxx11::regex_traits<char>> *local_54;
  bool *local_50;
  bool local_49;
  _StateSeq a_Stack_48 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_3c [12];
  long local_30;
  int local_2c;
  long local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;

  iVar2 = regex_constants::operator&(*(undefined4 *)this,0x10);
  local_49 = iVar2 != 0;
  local_50 = &local_49;
  local_54 = this;
  iVar2 = _M_match_token(this,0x14);
  if (iVar2 == 0) {
    iVar2 = _M_match_token(this,0x15);
    if (iVar2 == 0) {
      iVar2 = _M_match_token(this,0x12);
      if (iVar2 == 0) {
        iVar2 = _M_match_token(this,0xc);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                ::empty((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                         *)(this + 0xe4));
        if (iVar2 != 0) {
          __throw_regex_error(10,"Nothing to repeat before a quantifier.");
        }
        cVar1 = _M_match_token(this,0x1a);
        if (cVar1 != '\x01') {
          __throw_regex_error(7,"Unexpected token in brace expression.");
        }
        _M_pop();
        p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0xc4));
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(p_Var4);
        _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_a8,p_Var3,lVar5);
        local_24 = _M_cur_int_value(this,10);
        local_11 = '\0';
        iVar2 = _M_match_token(this,0x19);
        if (iVar2 == 0) {
          local_18 = 0;
        }
        else {
          iVar2 = _M_match_token(this,0x1a);
          if (iVar2 == 0) {
            local_11 = '\x01';
          }
          else {
            local_18 = _M_cur_int_value(this,10);
            local_18 = local_18 - local_24;
          }
        }
        cVar1 = _M_match_token(this,0xd);
        if (cVar1 != '\x01') {
          __throw_regex_error(6,"Unexpected end of brace expression.");
        }
        if ((local_49 == false) || (iVar2 = _M_match_token(this,0x12), iVar2 == 0)) {
          local_49 = false;
        }
        else {
          local_49 = true;
        }
        for (local_1c = 0; local_1c < local_24; local_1c = local_1c + 1) {
          _StateSeq<std::__cxx11::regex_traits<char>>::_M_clone();
          _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_a8,a_Stack_48);
        }
        if (local_11 == '\0') {
          if (local_18 < 0) {
            __throw_regex_error(7,"Invalid range in brace expression.");
          }
          p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                   __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0xc4));
          local_28 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(p_Var4);
          stack<long,std::deque<long,std::allocator<long>>>::
          stack<std::deque<long,std::allocator<long>>,void>(asStack_f8);
          for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
            _StateSeq<std::__cxx11::regex_traits<char>>::_M_clone();
            p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                     __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xc4));
            local_d0[0] = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_repeat
                                    (p_Var4,local_c8,local_28,local_49);
            stack<long,std::deque<long,std::allocator<long>>>::push(asStack_f8,local_d0);
            p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 0xc4));
            _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq
                      (a_Stack_3c,p_Var3,local_d0[0],local_c4);
            _StateSeq<std::__cxx11::regex_traits<char>>::_M_append
                      (a_Stack_a8,(_StateSeq *)a_Stack_3c);
          }
          _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_a8,local_28);
          while (cVar1 = stack<long,std::deque<long,std::allocator<long>>>::empty(asStack_f8),
                cVar1 != '\x01') {
            iVar2 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0xc4));
            puVar6 = (uint *)stack<long,std::deque<long,std::allocator<long>>>::top();
            local_2c = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                       ::operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                     *)(iVar2 + 0x1c),*puVar6);
            stack<long,std::deque<long,std::allocator<long>>>::pop(asStack_f8);
            swap<long>((long *)(local_2c + 4),(long *)(local_2c + 8));
          }
          stack<long,std::deque<long,std::allocator<long>>>::~stack(asStack_f8);
        }
        else {
          _StateSeq<std::__cxx11::regex_traits<char>>::_M_clone();
          p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(this + 0xc4));
          p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                   __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0xc4));
          lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_repeat
                            (p_Var4,-1,local_b0,local_49);
          _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_c0,p_Var3,lVar5);
          _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_b4,(_StateSeq *)a_Stack_c0)
          ;
          _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_a8,(_StateSeq *)a_Stack_c0)
          ;
        }
        stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
        ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                *)(this + 0xe4),(_StateSeq *)a_Stack_a8);
      }
      else {
        _M_quantifier()::{lambda()#1}::operator()((_lambda___1_ *)&local_54);
        _M_pop();
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        local_30 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(p_Var4);
        p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0xc4));
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_repeat
                          (p_Var4,-1,local_80,local_49);
        _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_90,p_Var3,lVar5);
        _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_84,local_30);
        _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_90,local_30);
        stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
        ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                *)(this + 0xe4),(_StateSeq *)a_Stack_90);
      }
    }
    else {
      _M_quantifier()::{lambda()#1}::operator()((_lambda___1_ *)&local_54);
      _M_pop();
      p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
               __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0xc4));
      lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_repeat(p_Var4,-1,local_74,local_49);
      _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_78,lVar5);
      stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
      ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
              *)(this + 0xe4),(_StateSeq *)a_Stack_78);
    }
  }
  else {
    _M_quantifier()::{lambda()#1}::operator()((_lambda___1_ *)&local_54);
    _M_pop();
    p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xc4));
    p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
             __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0xc4));
    lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_repeat(p_Var4,-1,local_5c,local_49);
    _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_6c,p_Var3,lVar5);
    _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_60,(_StateSeq *)a_Stack_6c);
    stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
    ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            *)(this + 0xe4),(_StateSeq *)a_Stack_6c);
  }
  return 1;
}

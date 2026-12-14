// 功能：实现 _M_clone：复制、移动或整理数据；调用 map、std::allocator<long>>>:: stack<std::deque<long,std::allocator<long>>,void>、push、empty、top，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_clone
// 地址：0x238194
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >::_M_clone() */

_StateSeq<std::__cxx11::regex_traits<char>> *
std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_M_clone(void)

{
  bool bVar1;
  char cVar2;
  _StateSeq<std::__cxx11::regex_traits<char>> *in_r0;
  uint *puVar3;
  _State *p_Var4;
  type *ptVar5;
  undefined4 *puVar6;
  int iVar7;
  long *plVar8;
  int *in_r1;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var9;
  _NFA *p_Var10;
  long lVar11;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  _State<char> a_Stack_9c [4];
  int local_98;
  int local_94 [4];
  uint local_84;
  stack<long,std::deque<long,std::allocator<long>>> asStack_80 [40];
  map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> amStack_58 [24];
  _State<char> a_Stack_40 [24];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  _State_base *local_1c;
  uint local_18;
  map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *local_14;

  map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::map(amStack_58);
  stack<long,std::deque<long,std::allocator<long>>>::
  stack<std::deque<long,std::allocator<long>>,void>(asStack_80);
  stack<long,std::deque<long,std::allocator<long>>>::push(asStack_80,in_r1 + 1);
  while (cVar2 = stack<long,std::deque<long,std::allocator<long>>>::empty(asStack_80),
        cVar2 != '\x01') {
    puVar3 = (uint *)stack<long,std::deque<long,std::allocator<long>>>::top();
    local_84 = *puVar3;
    stack<long,std::deque<long,std::allocator<long>>>::pop(asStack_80);
    p_Var4 = (_State *)
             vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                         *)(*in_r1 + 0x1c),local_84);
    _State<char>::_State(a_Stack_9c,p_Var4);
    p_Var9 = (_NFA<std::__cxx11::regex_traits<char>> *)*in_r1;
    ptVar5 = move<std::__detail::_State<char>&>(a_Stack_9c);
    _State<char>::_State(a_Stack_40,ptVar5);
    local_20 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_state(p_Var9,a_Stack_40);
    _State<char>::~_State(a_Stack_40);
    puVar6 = (undefined4 *)
             map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::operator[]
                       (amStack_58,(long *)&local_84);
    *puVar6 = local_20;
    iVar7 = _State_base::_M_has_alt((_State_base *)a_Stack_9c);
    if (iVar7 != 0) {
      if ((local_94[0] == -1) ||
         (iVar7 = map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::count
                            (amStack_58,local_94), iVar7 != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        stack<long,std::deque<long,std::allocator<long>>>::push(asStack_80,local_94);
      }
    }
    if (in_r1[2] != local_84) {
      if ((local_98 == -1) ||
         (iVar7 = map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::count
                            (amStack_58,&local_98), iVar7 != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        stack<long,std::deque<long,std::allocator<long>>>::push(asStack_80,&local_98);
      }
    }
    _State<char>::~_State(a_Stack_9c);
  }
  local_14 = amStack_58;
  local_a8 = map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::begin
                       (local_14);
  local_ac = map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::end
                       (local_14);
  while (iVar7 = std::operator!=((_Rb_tree_iterator *)&local_a8,(_Rb_tree_iterator *)&local_ac),
        iVar7 != 0) {
    puVar6 = (undefined4 *)
             _Rb_tree_iterator<std::pair<long_const,long>>::operator*
                       ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_a8);
    local_a4 = *puVar6;
    local_a0 = puVar6[1];
    local_18 = local_a0;
    local_1c = (_State_base *)
               vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
               operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                           *)(*in_r1 + 0x1c),local_a0);
    if (*(int *)(local_1c + 4) != -1) {
      local_28 = map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::find
                           (amStack_58,(long *)(local_1c + 4));
      iVar7 = _Rb_tree_iterator<std::pair<long_const,long>>::operator->
                        ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_28);
      *(undefined4 *)(local_1c + 4) = *(undefined4 *)(iVar7 + 4);
    }
    iVar7 = _State_base::_M_has_alt(local_1c);
    if ((iVar7 == 0) || (*(int *)(local_1c + 8) == -1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_24 = map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::find
                           (amStack_58,(long *)(local_1c + 8));
      iVar7 = _Rb_tree_iterator<std::pair<long_const,long>>::operator->
                        ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_24);
      *(undefined4 *)(local_1c + 8) = *(undefined4 *)(iVar7 + 4);
    }
    _Rb_tree_iterator<std::pair<long_const,long>>::operator++
              ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_a8);
  }
  p_Var10 = (_NFA *)*in_r1;
  plVar8 = (long *)map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::
                   operator[](amStack_58,in_r1 + 1);
  lVar11 = *plVar8;
  plVar8 = (long *)map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::
                   operator[](amStack_58,in_r1 + 2);
  _StateSeq(in_r0,p_Var10,lVar11,*plVar8);
  stack<long,std::deque<long,std::allocator<long>>>::~stack(asStack_80);
  map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::~map(amStack_58);
  return in_r0;
}

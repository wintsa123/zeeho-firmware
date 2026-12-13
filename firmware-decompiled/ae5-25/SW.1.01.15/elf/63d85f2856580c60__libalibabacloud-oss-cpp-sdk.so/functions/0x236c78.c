// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__detail::_State<char>>
// 地址：0x236c78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::_M_realloc_insert<std::__detail::_State<char>
   >(__gnu_cxx::__normal_iterator<std::__detail::_State<char>*,
   std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > > >,
   std::__detail::_State<char>&&) */

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
_M_realloc_insert<std::__detail::_State<char>>
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          undefined4 param_2,type *param_3)

{
  vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *pvVar1;
  char cVar2;
  _State *p_Var3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  _State *p_Var7;
  undefined4 local_38;
  vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *local_34;
  undefined4 local_2c;
  _State *local_28;
  int local_24;
  _State *local_20;
  _State *local_1c;
  uint local_18;
  _State *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(_State **)local_34;
  local_20 = *(_State **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (_State *)
             _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             _M_allocate((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  p_Var7 = local_28 + local_24 * 0x18;
  local_14 = local_28;
  p_Var3 = forward<std::__detail::_State<char>>(param_3);
  allocator_traits<std::allocator<std::__detail::_State<char>>>::
  construct<std::__detail::_State<char>,std::__detail::_State<char>>
            ((allocator *)pvVar1,p_Var7,p_Var3);
  local_14 = (_State *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
             ::base((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                     *)&local_38);
    p_Var3 = (_State *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::__detail::_State<char>*,std::__detail::_State<char>*,std::allocator<std::__detail::_State<char>>>
                         (local_1c,p_Var3,local_28,paVar6);
    local_14 = local_14 + 0x18;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
             ::base((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                     *)&local_38);
    p_Var3 = (_State *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::__detail::_State<char>*,std::__detail::_State<char>*,std::allocator<std::__detail::_State<char>>>
                         (p_Var3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
             ::base((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                     *)&local_38);
    p_Var3 = (_State *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,p_Var3,local_28,paVar6);
    local_14 = (_State *)(iVar4 + 0x18);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
             ::base((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                     *)&local_38);
    p_Var3 = (_State *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                  *)local_34);
    local_14 = (_State *)_S_relocate(p_Var3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
             _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                  *)local_34);
    _Destroy<std::__detail::_State<char>*,std::__detail::_State<char>>(local_1c,local_20,paVar6);
  }
  _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
  _M_deallocate((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 3) * -0x55555555);
  *(_State **)local_34 = local_28;
  *(_State **)(local_34 + 4) = local_14;
  *(_State **)(local_34 + 8) = local_28 + local_18 * 0x18;
  return;
}

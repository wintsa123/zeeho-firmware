// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<char*>
// 地址：0xc8fb4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<char*, std::allocator<char*>
   >::_M_realloc_insert<char*>(__gnu_cxx::__normal_iterator<char**, std::vector<char*,
   std::allocator<char*> > >, char*&&) */

void __thiscall
std::vector<char*,std::allocator<char*>>::_M_realloc_insert<char*>
          (vector<char*,std::allocator<char*>> *this,undefined4 param_2,type *param_3)

{
  vector<char*,std::allocator<char*>> *pvVar1;
  char cVar2;
  char **ppcVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  char **ppcVar7;
  undefined4 local_38;
  vector<char*,std::allocator<char*>> *local_34;
  undefined4 local_2c;
  char **local_28;
  int local_24;
  char **local_20;
  char **local_1c;
  uint local_18;
  char **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(char ***)local_34;
  local_20 = *(char ***)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (char **)_Vector_base<char*,std::allocator<char*>>::_M_allocate
                                ((_Vector_base<char*,std::allocator<char*>> *)local_34,local_18);
  pvVar1 = local_34;
  ppcVar7 = local_28 + local_24;
  local_14 = local_28;
  ppcVar3 = forward<char*>(param_3);
  allocator_traits<std::allocator<char*>>::construct<char*,char*>
            ((allocator *)pvVar1,ppcVar7,ppcVar3);
  local_14 = (char **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::base
                       ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                        &local_38);
    ppcVar3 = (char **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<char*,std::allocator<char*>>::_M_get_Tp_allocator
                       ((_Vector_base<char*,std::allocator<char*>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<char**,char**,std::allocator<char*>>
                         (local_1c,ppcVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::base
                       ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                        &local_38);
    ppcVar3 = (char **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<char*,std::allocator<char*>>::_M_get_Tp_allocator
                       ((_Vector_base<char*,std::allocator<char*>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<char**,char**,std::allocator<char*>>
                         (ppcVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::base
                       ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                        &local_38);
    ppcVar3 = (char **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<char*,std::allocator<char*>>::_M_get_Tp_allocator
                       ((_Vector_base<char*,std::allocator<char*>> *)local_34);
    iVar4 = _S_relocate(local_1c,ppcVar3,local_28,paVar6);
    local_14 = (char **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::base
                       ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                        &local_38);
    ppcVar3 = (char **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<char*,std::allocator<char*>>::_M_get_Tp_allocator
                       ((_Vector_base<char*,std::allocator<char*>> *)local_34);
    local_14 = (char **)_S_relocate(ppcVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<char*,std::allocator<char*>>::_M_get_Tp_allocator
                       ((_Vector_base<char*,std::allocator<char*>> *)local_34);
    _Destroy<char**,char*>(local_1c,local_20,paVar6);
  }
  _Vector_base<char*,std::allocator<char*>>::_M_deallocate
            ((_Vector_base<char*,std::allocator<char*>> *)local_34,local_1c,
             *(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(char ***)local_34 = local_28;
  *(char ***)(local_34 + 4) = local_14;
  *(char ***)(local_34 + 8) = local_28 + local_18;
  return;
}

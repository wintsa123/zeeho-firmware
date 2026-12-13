// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<testing::TestEventListener*const&>
// 地址：0xc75b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_M_realloc_insert<testing::TestEventListener*
   const&>(__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   testing::TestEventListener* const&) */

void __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
_M_realloc_insert<testing::TestEventListener*const&>
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this,
          undefined4 param_2,type *param_3)

{
  vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *pvVar1;
  char cVar2;
  TestEventListener **ppTVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  TestEventListener **ppTVar7;
  undefined4 local_38;
  vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *local_34;
  undefined4 local_2c;
  TestEventListener **local_28;
  int local_24;
  TestEventListener **local_20;
  TestEventListener **local_1c;
  uint local_18;
  TestEventListener **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(TestEventListener ***)local_34;
  local_20 = *(TestEventListener ***)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (TestEventListener **)
             _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             _M_allocate((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  ppTVar7 = local_28 + local_24;
  local_14 = local_28;
  ppTVar3 = forward<testing::TestEventListener*const&>(param_3);
  allocator_traits<std::allocator<testing::TestEventListener*>>::
  construct<testing::TestEventListener*,testing::TestEventListener*const&>
            ((allocator *)pvVar1,ppTVar7,ppTVar3);
  local_14 = (TestEventListener **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::base((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                     *)&local_38);
    ppTVar3 = (TestEventListener **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
                         (local_1c,ppTVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::base((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                     *)&local_38);
    ppTVar3 = (TestEventListener **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
                         (ppTVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::base((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                     *)&local_38);
    ppTVar3 = (TestEventListener **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,ppTVar3,local_28,paVar6);
    local_14 = (TestEventListener **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::base((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                     *)&local_38);
    ppTVar3 = (TestEventListener **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                                  *)local_34);
    local_14 = (TestEventListener **)_S_relocate(ppTVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                                  *)local_34);
    _Destroy<testing::TestEventListener**,testing::TestEventListener*>(local_1c,local_20,paVar6);
  }
  _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
  _M_deallocate((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                 *)local_34,local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(TestEventListener ***)local_34 = local_28;
  *(TestEventListener ***)(local_34 + 4) = local_14;
  *(TestEventListener ***)(local_34 + 8) = local_28 + local_18;
  return;
}

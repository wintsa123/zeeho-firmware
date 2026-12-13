// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<testing::Environment*const&>
// 地址：0xc78ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<testing::Environment*, std::allocator<testing::Environment*>
   >::_M_realloc_insert<testing::Environment*
   const&>(__gnu_cxx::__normal_iterator<testing::Environment**, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >, testing::Environment* const&) */

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::
_M_realloc_insert<testing::Environment*const&>
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this,
          undefined4 param_2,type *param_3)

{
  vector<testing::Environment*,std::allocator<testing::Environment*>> *pvVar1;
  char cVar2;
  Environment **ppEVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Environment **ppEVar7;
  undefined4 local_38;
  vector<testing::Environment*,std::allocator<testing::Environment*>> *local_34;
  undefined4 local_2c;
  Environment **local_28;
  int local_24;
  Environment **local_20;
  Environment **local_1c;
  uint local_18;
  Environment **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Environment ***)local_34;
  local_20 = *(Environment ***)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Environment **)
             _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::_M_allocate
                       ((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>> *
                        )local_34,local_18);
  pvVar1 = local_34;
  ppEVar7 = local_28 + local_24;
  local_14 = local_28;
  ppEVar3 = forward<testing::Environment*const&>(param_3);
  allocator_traits<std::allocator<testing::Environment*>>::
  construct<testing::Environment*,testing::Environment*const&>((allocator *)pvVar1,ppEVar7,ppEVar3);
  local_14 = (Environment **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             ::base((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                     *)&local_38);
    ppEVar3 = (Environment **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::
             _M_get_Tp_allocator((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
                         (local_1c,ppEVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             ::base((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                     *)&local_38);
    ppEVar3 = (Environment **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::
             _M_get_Tp_allocator((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
                         (ppEVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             ::base((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                     *)&local_38);
    ppEVar3 = (Environment **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::
             _M_get_Tp_allocator((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,ppEVar3,local_28,paVar6);
    local_14 = (Environment **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             ::base((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                     *)&local_38);
    ppEVar3 = (Environment **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::
             _M_get_Tp_allocator((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>
                                  *)local_34);
    local_14 = (Environment **)_S_relocate(ppEVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::
             _M_get_Tp_allocator((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>
                                  *)local_34);
    _Destroy<testing::Environment**,testing::Environment*>(local_1c,local_20,paVar6);
  }
  _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::_M_deallocate
            ((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>> *)local_34,
             local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(Environment ***)local_34 = local_28;
  *(Environment ***)(local_34 + 4) = local_14;
  *(Environment ***)(local_34 + 8) = local_28 + local_18;
  return;
}

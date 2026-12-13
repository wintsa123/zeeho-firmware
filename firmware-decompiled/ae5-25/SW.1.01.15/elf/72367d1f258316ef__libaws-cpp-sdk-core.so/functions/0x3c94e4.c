// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::Utils::Threading::ThreadTask*>
// 地址：0x3c94e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::_M_realloc_insert<Aws::Utils::Threading::ThreadTask*>(__gnu_cxx::__normal_iterator<Aws::Utils::Threading::ThreadTask**,
   std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> > >, Aws::Utils::Threading::ThreadTask*&&) */

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
_M_realloc_insert<Aws::Utils::Threading::ThreadTask*>
          (vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  *pvVar1;
  char cVar2;
  ThreadTask **ppTVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  ThreadTask **ppTVar7;
  undefined4 local_38;
  vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  *local_34;
  undefined4 local_2c;
  ThreadTask **local_28;
  int local_24;
  ThreadTask **local_20;
  ThreadTask **local_1c;
  uint local_18;
  ThreadTask **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(ThreadTask ***)local_34;
  local_20 = *(ThreadTask ***)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (ThreadTask **)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_allocate((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  ppTVar7 = local_28 + local_24;
  local_14 = local_28;
  ppTVar3 = forward<Aws::Utils::Threading::ThreadTask*>(param_3);
  allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>>::
  construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
            ((allocator *)pvVar1,ppTVar7,ppTVar3);
  local_14 = (ThreadTask **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             ::base((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                     *)&local_38);
    ppTVar3 = (ThreadTask **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         (local_1c,ppTVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             ::base((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                     *)&local_38);
    ppTVar3 = (ThreadTask **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         (ppTVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             ::base((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                     *)&local_38);
    ppTVar3 = (ThreadTask **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,ppTVar3,local_28,paVar6);
    local_14 = (ThreadTask **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             ::base((__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
                     *)&local_38);
    ppTVar3 = (ThreadTask **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         *)local_34);
    local_14 = (ThreadTask **)_S_relocate(ppTVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                         *)local_34);
    _Destroy<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  ::_M_deallocate((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                   *)local_34,local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(ThreadTask ***)local_34 = local_28;
  *(ThreadTask ***)(local_34 + 4) = local_14;
  *(ThreadTask ***)(local_34 + 8) = local_28 + local_18;
  return;
}

// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<unsigned_int_const&>
// 地址：0x233638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned int, std::allocator<unsigned int> >::_M_realloc_insert<unsigned int
   const&>(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int_const&>
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 param_2,type *param_3)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  uint *puVar7;
  undefined4 local_38;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_34;
  undefined4 local_2c;
  uint *local_28;
  int local_24;
  uint *local_20;
  uint *local_1c;
  uint local_18;
  uint *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(uint **)local_34;
  local_20 = *(uint **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (uint *)_Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_allocate
                               ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34,
                                local_18);
  pvVar1 = local_34;
  puVar7 = local_28 + local_24;
  local_14 = local_28;
  puVar3 = forward<unsigned_int_const&>(param_3);
  allocator_traits<std::allocator<unsigned_int>>::construct<unsigned_int,unsigned_int_const&>
            ((allocator *)pvVar1,puVar7,puVar3);
  local_14 = (uint *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
             ::base((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     *)&local_38);
    puVar3 = (uint *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                         (local_1c,puVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
             ::base((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     *)&local_38);
    puVar3 = (uint *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                         (puVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
             ::base((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     *)&local_38);
    puVar3 = (uint *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34);
    iVar4 = _S_relocate(local_1c,puVar3,local_28,paVar6);
    local_14 = (uint *)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
             ::base((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     *)&local_38);
    puVar3 = (uint *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34);
    local_14 = (uint *)_S_relocate(puVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34);
    _Destroy<unsigned_int*,unsigned_int>(local_1c,local_20,paVar6);
  }
  _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_deallocate
            ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)local_34,local_1c,
             *(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(uint **)local_34 = local_28;
  *(uint **)(local_34 + 4) = local_14;
  *(uint **)(local_34 + 8) = local_28 + local_18;
  return;
}

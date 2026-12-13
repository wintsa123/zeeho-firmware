// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<int>
// 地址：0xcc104
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<int, std::allocator<int>
   >::_M_realloc_insert<int>(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>
   > >, int&&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_realloc_insert<int>
          (vector<int,std::allocator<int>> *this,undefined4 param_2,type *param_3)

{
  vector<int,std::allocator<int>> *pvVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  int *piVar7;
  undefined4 local_38;
  vector<int,std::allocator<int>> *local_34;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(int **)local_34;
  local_20 = *(int **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (int *)_Vector_base<int,std::allocator<int>>::_M_allocate
                              ((_Vector_base<int,std::allocator<int>> *)local_34,local_18);
  pvVar1 = local_34;
  piVar7 = local_28 + local_24;
  local_14 = local_28;
  piVar3 = forward<int>(param_3);
  allocator_traits<std::allocator<int>>::construct<int,int>((allocator *)pvVar1,piVar7,piVar3);
  local_14 = (int *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_38);
    piVar3 = (int *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<int,std::allocator<int>>::_M_get_Tp_allocator
                       ((_Vector_base<int,std::allocator<int>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
                         (local_1c,piVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_38);
    piVar3 = (int *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<int,std::allocator<int>>::_M_get_Tp_allocator
                       ((_Vector_base<int,std::allocator<int>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
                         (piVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_38);
    piVar3 = (int *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<int,std::allocator<int>>::_M_get_Tp_allocator
                       ((_Vector_base<int,std::allocator<int>> *)local_34);
    iVar4 = _S_relocate(local_1c,piVar3,local_28,paVar6);
    local_14 = (int *)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_38);
    piVar3 = (int *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<int,std::allocator<int>>::_M_get_Tp_allocator
                       ((_Vector_base<int,std::allocator<int>> *)local_34);
    local_14 = (int *)_S_relocate(piVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<int,std::allocator<int>>::_M_get_Tp_allocator
                       ((_Vector_base<int,std::allocator<int>> *)local_34);
    _Destroy<int*,int>(local_1c,local_20,paVar6);
  }
  _Vector_base<int,std::allocator<int>>::_M_deallocate
            ((_Vector_base<int,std::allocator<int>> *)local_34,local_1c,
             *(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(int **)local_34 = local_28;
  *(int **)(local_34 + 4) = local_14;
  *(int **)(local_34 + 8) = local_28 + local_18;
  return;
}

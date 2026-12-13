// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::InventoryConfiguration_const&>
// 地址：0x1f9ca4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >::_M_realloc_insert<AlibabaCloud::OSS::InventoryConfiguration
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,
   std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration> > >,
   AlibabaCloud::OSS::InventoryConfiguration const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
::_M_realloc_insert<AlibabaCloud::OSS::InventoryConfiguration_const&>
          (vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
  *pvVar1;
  char cVar2;
  InventoryConfiguration *pIVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  InventoryConfiguration *pIVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
  *local_34;
  undefined4 local_2c;
  InventoryConfiguration *local_28;
  int local_24;
  InventoryConfiguration *local_20;
  InventoryConfiguration *local_1c;
  uint local_18;
  InventoryConfiguration *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(InventoryConfiguration **)local_34;
  local_20 = *(InventoryConfiguration **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (InventoryConfiguration *)
             _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pIVar7 = local_28 + local_24 * 0xcc;
  local_14 = local_28;
  pIVar3 = forward<AlibabaCloud::OSS::InventoryConfiguration_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
  construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
            ((allocator *)pvVar1,pIVar7,pIVar3);
  local_14 = (InventoryConfiguration *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
                     *)&local_38);
    pIVar3 = (InventoryConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         (local_1c,pIVar3,local_28,paVar6);
    local_14 = local_14 + 0xcc;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
                     *)&local_38);
    pIVar3 = (InventoryConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         (pIVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
                     *)&local_38);
    pIVar3 = (InventoryConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pIVar3,local_28,paVar6);
    local_14 = (InventoryConfiguration *)(iVar4 + 0xcc);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::InventoryConfiguration*,std::vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>>
                     *)&local_38);
    pIVar3 = (InventoryConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         *)local_34);
    local_14 = (InventoryConfiguration *)_S_relocate(pIVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
  ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * -0x5050505);
  *(InventoryConfiguration **)local_34 = local_28;
  *(InventoryConfiguration **)(local_34 + 4) = local_14;
  *(InventoryConfiguration **)(local_34 + 8) = local_28 + local_18 * 0xcc;
  return;
}

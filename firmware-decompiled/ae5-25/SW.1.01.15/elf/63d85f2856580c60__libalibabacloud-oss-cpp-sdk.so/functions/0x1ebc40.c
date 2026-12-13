// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ebc40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::_M_realloc_insert<AlibabaCloud::OSS::LifecycleRule>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,
   std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule> >
   >, AlibabaCloud::OSS::LifecycleRule&&) */

void __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
_M_realloc_insert<AlibabaCloud::OSS::LifecycleRule>
          (vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>> *pvVar1;
  char cVar2;
  LifecycleRule *pLVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  LifecycleRule *pLVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
  *local_34;
  undefined4 local_2c;
  LifecycleRule *local_28;
  int local_24;
  LifecycleRule *local_20;
  LifecycleRule *local_1c;
  uint local_18;
  LifecycleRule *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(LifecycleRule **)local_34;
  local_20 = *(LifecycleRule **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (LifecycleRule *)
             _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pLVar7 = local_28 + local_24 * 0xb0;
  local_14 = local_28;
  pLVar3 = forward<AlibabaCloud::OSS::LifecycleRule>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
            ((allocator *)pvVar1,pLVar7,pLVar3);
  local_14 = (LifecycleRule *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                     *)&local_38);
    pLVar3 = (LifecycleRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         (local_1c,pLVar3,local_28,paVar6);
    local_14 = local_14 + 0xb0;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                     *)&local_38);
    pLVar3 = (LifecycleRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         (pLVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                     *)&local_38);
    pLVar3 = (LifecycleRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pLVar3,local_28,paVar6);
    local_14 = (LifecycleRule *)(iVar4 + 0xb0);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                     *)&local_38);
    pLVar3 = (LifecycleRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         *)local_34);
    local_14 = (LifecycleRule *)_S_relocate(pLVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  _M_deallocate((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * -0x45d1745d);
  *(LifecycleRule **)local_34 = local_28;
  *(LifecycleRule **)(local_34 + 4) = local_14;
  *(LifecycleRule **)(local_34 + 8) = local_28 + local_18 * 0xb0;
  return;
}

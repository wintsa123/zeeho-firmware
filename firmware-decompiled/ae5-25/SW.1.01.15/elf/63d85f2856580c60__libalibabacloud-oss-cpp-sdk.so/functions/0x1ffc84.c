// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::DeleteMarkerSummary_const&>
// 地址：0x1ffc84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>
   >::_M_realloc_insert<AlibabaCloud::OSS::DeleteMarkerSummary
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,
   std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary> > >,
   AlibabaCloud::OSS::DeleteMarkerSummary const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
::_M_realloc_insert<AlibabaCloud::OSS::DeleteMarkerSummary_const&>
          (vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  *pvVar1;
  char cVar2;
  DeleteMarkerSummary *pDVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  DeleteMarkerSummary *pDVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  *local_34;
  undefined4 local_2c;
  DeleteMarkerSummary *local_28;
  int local_24;
  DeleteMarkerSummary *local_20;
  DeleteMarkerSummary *local_1c;
  uint local_18;
  DeleteMarkerSummary *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(DeleteMarkerSummary **)local_34;
  local_20 = *(DeleteMarkerSummary **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (DeleteMarkerSummary *)
             _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pDVar7 = local_28 + local_24 * 0x7c;
  local_14 = local_28;
  pDVar3 = forward<AlibabaCloud::OSS::DeleteMarkerSummary_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>::
  construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
            ((allocator *)pvVar1,pDVar7,pDVar3);
  local_14 = (DeleteMarkerSummary *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         (local_1c,pDVar3,local_28,paVar6);
    local_14 = local_14 + 0x7c;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         (pDVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pDVar3,local_28,paVar6);
    local_14 = (DeleteMarkerSummary *)(iVar4 + 0x7c);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeleteMarkerSummary*,std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         *)local_34);
    local_14 = (DeleteMarkerSummary *)_S_relocate(pDVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * -0x42108421);
  *(DeleteMarkerSummary **)local_34 = local_28;
  *(DeleteMarkerSummary **)(local_34 + 4) = local_14;
  *(DeleteMarkerSummary **)(local_34 + 8) = local_28 + local_18 * 0x7c;
  return;
}

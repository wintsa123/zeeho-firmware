// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::Part_const&>
// 地址：0x203bc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_M_realloc_insert<AlibabaCloud::OSS::Part
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >,
   AlibabaCloud::OSS::Part const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
_M_realloc_insert<AlibabaCloud::OSS::Part_const&>
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *pvVar1;
  char cVar2;
  Part *pPVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Part *pPVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_34;
  undefined4 local_2c;
  Part *local_28;
  int local_24;
  Part *local_20;
  Part *local_1c;
  uint local_18;
  Part *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Part **)local_34;
  local_20 = *(Part **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Part *)_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
                     _M_allocate((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)local_34,local_18);
  pvVar1 = local_34;
  pPVar7 = local_28 + local_24 * 0x48;
  local_14 = local_28;
  pPVar3 = forward<AlibabaCloud::OSS::Part_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::
  construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
            ((allocator *)pvVar1,pPVar7,pPVar3);
  local_14 = (Part *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                         (local_1c,pPVar3,local_28,paVar6);
    local_14 = local_14 + 0x48;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                         (pPVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pPVar3,local_28,paVar6);
    local_14 = (Part *)(iVar4 + 0x48);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)local_34);
    local_14 = (Part *)_S_relocate(pPVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)local_34);
    _Destroy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>(local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_deallocate
            ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 3) * 0x38e38e39);
  *(Part **)local_34 = local_28;
  *(Part **)(local_34 + 4) = local_14;
  *(Part **)(local_34 + 8) = local_28 + local_18 * 0x48;
  return;
}

// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::Grant>
// 地址：0x2e17d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant>
   >::_M_realloc_insert<Aws::S3::Model::Grant>(__gnu_cxx::__normal_iterator<Aws::S3::Model::Grant*,
   std::vector<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant> > >,
   Aws::S3::Model::Grant&&) */

void __thiscall
std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
_M_realloc_insert<Aws::S3::Model::Grant>
          (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *pvVar1;
  char cVar2;
  Grant *pGVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Grant *pGVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *local_34;
  undefined4 local_2c;
  Grant *local_28;
  int local_24;
  Grant *local_20;
  Grant *local_1c;
  uint local_18;
  Grant *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Grant **)local_34;
  local_20 = *(Grant **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Grant *)_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
                      _M_allocate((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                   *)local_34,local_18);
  pvVar1 = local_34;
  pGVar7 = local_28 + local_24 * 0x84;
  local_14 = local_28;
  pGVar3 = forward<Aws::S3::Model::Grant>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::Grant>>::
  construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>((allocator *)pvVar1,pGVar7,pGVar3);
  local_14 = (Grant *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
             ::base((__normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                     *)&local_38);
    pGVar3 = (Grant *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                         (local_1c,pGVar3,local_28,paVar6);
    local_14 = local_14 + 0x84;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
             ::base((__normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                     *)&local_38);
    pGVar3 = (Grant *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                         (pGVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
             ::base((__normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                     *)&local_38);
    pGVar3 = (Grant *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pGVar3,local_28,paVar6);
    local_14 = (Grant *)(iVar4 + 0x84);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
             ::base((__normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                     *)&local_38);
    pGVar3 = (Grant *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                  *)local_34);
    local_14 = (Grant *)_S_relocate(pGVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::Grant*,Aws::S3::Model::Grant>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)local_34,
             local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * 0x3e0f83e1);
  *(Grant **)local_34 = local_28;
  *(Grant **)(local_34 + 4) = local_14;
  *(Grant **)(local_34 + 8) = local_28 + local_18 * 0x84;
  return;
}

// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::Bucket>
// 地址：0x2e70d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Bucket, std::allocator<Aws::S3::Model::Bucket>
   >::_M_realloc_insert<Aws::S3::Model::Bucket>(__gnu_cxx::__normal_iterator<Aws::S3::Model::Bucket*,
   std::vector<Aws::S3::Model::Bucket, std::allocator<Aws::S3::Model::Bucket> > >,
   Aws::S3::Model::Bucket&&) */

void __thiscall
std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
_M_realloc_insert<Aws::S3::Model::Bucket>
          (vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *pvVar1;
  char cVar2;
  Bucket *pBVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Bucket *pBVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *local_34;
  undefined4 local_2c;
  Bucket *local_28;
  int local_24;
  Bucket *local_20;
  Bucket *local_1c;
  uint local_18;
  Bucket *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Bucket **)local_34;
  local_20 = *(Bucket **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Bucket *)
             _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
             _M_allocate((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  pBVar7 = local_28 + local_24 * 0x38;
  local_14 = local_28;
  pBVar3 = forward<Aws::S3::Model::Bucket>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::
  construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>((allocator *)pvVar1,pBVar7,pBVar3);
  local_14 = (Bucket *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
             ::base((__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
                     *)&local_38);
    pBVar3 = (Bucket *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
                         (local_1c,pBVar3,local_28,paVar6);
    local_14 = local_14 + 0x38;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
             ::base((__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
                     *)&local_38);
    pBVar3 = (Bucket *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
                         (pBVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
             ::base((__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
                     *)&local_38);
    pBVar3 = (Bucket *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pBVar3,local_28,paVar6);
    local_14 = (Bucket *)(iVar4 + 0x38);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
             ::base((__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
                     *)&local_38);
    pBVar3 = (Bucket *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                                  *)local_34);
    local_14 = (Bucket *)_S_relocate(pBVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *)local_34
             ,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 3) * -0x49249249);
  *(Bucket **)local_34 = local_28;
  *(Bucket **)(local_34 + 4) = local_14;
  *(Bucket **)(local_34 + 8) = local_28 + local_18 * 0x38;
  return;
}

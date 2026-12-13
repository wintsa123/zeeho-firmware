// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::Object>
// 地址：0x2e865c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object>
   >::_M_realloc_insert<Aws::S3::Model::Object>(__gnu_cxx::__normal_iterator<Aws::S3::Model::Object*,
   std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object> > >,
   Aws::S3::Model::Object&&) */

void __thiscall
std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
_M_realloc_insert<Aws::S3::Model::Object>
          (vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *pvVar1;
  char cVar2;
  Object *pOVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Object *pOVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *local_34;
  undefined4 local_2c;
  Object *local_28;
  int local_24;
  Object *local_20;
  Object *local_1c;
  uint local_18;
  Object *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Object **)local_34;
  local_20 = *(Object **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Object *)
             _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
             _M_allocate((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  pOVar7 = local_28 + local_24 * 0xd8;
  local_14 = local_28;
  pOVar3 = forward<Aws::S3::Model::Object>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::Object>>::
  construct<Aws::S3::Model::Object,Aws::S3::Model::Object>((allocator *)pvVar1,pOVar7,pOVar3);
  local_14 = (Object *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
             ::base((__normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
                     *)&local_38);
    pOVar3 = (Object *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                         (local_1c,pOVar3,local_28,paVar6);
    local_14 = local_14 + 0xd8;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
             ::base((__normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
                     *)&local_38);
    pOVar3 = (Object *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                         (pOVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
             ::base((__normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
                     *)&local_38);
    pOVar3 = (Object *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pOVar3,local_28,paVar6);
    local_14 = (Object *)(iVar4 + 0xd8);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
             ::base((__normal_iterator<Aws::S3::Model::Object*,std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>>
                     *)&local_38);
    pOVar3 = (Object *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                                  *)local_34);
    local_14 = (Object *)_S_relocate(pOVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::Object*,Aws::S3::Model::Object>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)local_34
             ,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 3) * 0x684bda13);
  *(Object **)local_34 = local_28;
  *(Object **)(local_34 + 4) = local_14;
  *(Object **)(local_34 + 8) = local_28 + local_18 * 0xd8;
  return;
}

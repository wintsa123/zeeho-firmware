// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2e82c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::DeleteMarkerEntry,
   std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::_M_realloc_insert<Aws::S3::Model::DeleteMarkerEntry>(__gnu_cxx::__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,
   std::vector<Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   > >, Aws::S3::Model::DeleteMarkerEntry&&) */

void __thiscall
std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
_M_realloc_insert<Aws::S3::Model::DeleteMarkerEntry>
          (vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
  *pvVar1;
  char cVar2;
  DeleteMarkerEntry *pDVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  DeleteMarkerEntry *pDVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
  *local_34;
  undefined4 local_2c;
  DeleteMarkerEntry *local_28;
  int local_24;
  DeleteMarkerEntry *local_20;
  DeleteMarkerEntry *local_1c;
  uint local_18;
  DeleteMarkerEntry *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(DeleteMarkerEntry **)local_34;
  local_20 = *(DeleteMarkerEntry **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (DeleteMarkerEntry *)
             _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pDVar7 = local_28 + local_24 * 0x90;
  local_14 = local_28;
  pDVar3 = forward<Aws::S3::Model::DeleteMarkerEntry>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
  construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
            ((allocator *)pvVar1,pDVar7,pDVar3);
  local_14 = (DeleteMarkerEntry *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
             ::base((__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerEntry *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         (local_1c,pDVar3,local_28,paVar6);
    local_14 = local_14 + 0x90;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
             ::base((__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerEntry *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         (pDVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
             ::base((__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerEntry *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pDVar3,local_28,paVar6);
    local_14 = (DeleteMarkerEntry *)(iVar4 + 0x90);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
             ::base((__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
                     *)&local_38);
    pDVar3 = (DeleteMarkerEntry *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         *)local_34);
    local_14 = (DeleteMarkerEntry *)_S_relocate(pDVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                         *)local_34);
    _Destroy<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
  ::_M_deallocate((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * 0x38e38e39);
  *(DeleteMarkerEntry **)local_34 = local_28;
  *(DeleteMarkerEntry **)(local_34 + 4) = local_14;
  *(DeleteMarkerEntry **)(local_34 + 8) = local_28 + local_18 * 0x90;
  return;
}

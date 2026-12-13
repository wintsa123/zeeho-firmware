// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::Tiering>
// 地址：0x2e2988
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering>
   >::_M_realloc_insert<Aws::S3::Model::Tiering>(__gnu_cxx::__normal_iterator<Aws::S3::Model::Tiering*,
   std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering> > >,
   Aws::S3::Model::Tiering&&) */

void __thiscall
std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
_M_realloc_insert<Aws::S3::Model::Tiering>
          (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *pvVar1;
  char cVar2;
  Tiering *pTVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Tiering *pTVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *local_34;
  undefined4 local_2c;
  Tiering *local_28;
  int local_24;
  Tiering *local_20;
  Tiering *local_1c;
  uint local_18;
  Tiering *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Tiering **)local_34;
  local_20 = *(Tiering **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Tiering *)
             _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
             _M_allocate((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  pTVar7 = local_28 + local_24 * 0x10;
  local_14 = local_28;
  pTVar3 = forward<Aws::S3::Model::Tiering>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::Tiering>>::
  construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>((allocator *)pvVar1,pTVar7,pTVar3);
  local_14 = (Tiering *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
             ::base((__normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                     *)&local_38);
    pTVar3 = (Tiering *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
                         (local_1c,pTVar3,local_28,paVar6);
    local_14 = local_14 + 0x10;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
             ::base((__normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                     *)&local_38);
    pTVar3 = (Tiering *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
                         (pTVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
             ::base((__normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                     *)&local_38);
    pTVar3 = (Tiering *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pTVar3,local_28,paVar6);
    local_14 = (Tiering *)(iVar4 + 0x10);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
             ::base((__normal_iterator<Aws::S3::Model::Tiering*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                     *)&local_38);
    pTVar3 = (Tiering *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                                  *)local_34);
    local_14 = (Tiering *)_S_relocate(pTVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)
             local_34,local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 4);
  *(Tiering **)local_34 = local_28;
  *(Tiering **)(local_34 + 4) = local_14;
  *(Tiering **)(local_34 + 8) = local_28 + local_18 * 0x10;
  return;
}

// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::Rule>
// 地址：0x2eb9bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule>
   >::_M_realloc_insert<Aws::S3::Model::Rule>(__gnu_cxx::__normal_iterator<Aws::S3::Model::Rule*,
   std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule> > >,
   Aws::S3::Model::Rule&&) */

void __thiscall
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
_M_realloc_insert<Aws::S3::Model::Rule>
          (vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *pvVar1;
  char cVar2;
  Rule *pRVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Rule *pRVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *local_34;
  undefined4 local_2c;
  Rule *local_28;
  int local_24;
  Rule *local_20;
  Rule *local_1c;
  uint local_18;
  Rule *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Rule **)local_34;
  local_20 = *(Rule **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Rule *)_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
                     _M_allocate((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
                                  *)local_34,local_18);
  pvVar1 = local_34;
  pRVar7 = local_28 + local_24 * 0xd0;
  local_14 = local_28;
  pRVar3 = forward<Aws::S3::Model::Rule>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::Rule>>::
  construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>((allocator *)pvVar1,pRVar7,pRVar3);
  local_14 = (Rule *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
             ::base((__normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                     *)&local_38);
    pRVar3 = (Rule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                         (local_1c,pRVar3,local_28,paVar6);
    local_14 = local_14 + 0xd0;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
             ::base((__normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                     *)&local_38);
    pRVar3 = (Rule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                         (pRVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
             ::base((__normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                     *)&local_38);
    pRVar3 = (Rule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pRVar3,local_28,paVar6);
    local_14 = (Rule *)(iVar4 + 0xd0);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
             ::base((__normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                     *)&local_38);
    pRVar3 = (Rule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
                                  *)local_34);
    local_14 = (Rule *)_S_relocate(pRVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::Rule*,Aws::S3::Model::Rule>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *)local_34,
             local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * -0x3b13b13b);
  *(Rule **)local_34 = local_28;
  *(Rule **)(local_34 + 4) = local_14;
  *(Rule **)(local_34 + 8) = local_28 + local_18 * 0xd0;
  return;
}

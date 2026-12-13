// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2e6604
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::_M_realloc_insert<Aws::S3::Model::IntelligentTieringConfiguration>(__gnu_cxx::__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,
   std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> > >,
   Aws::S3::Model::IntelligentTieringConfiguration&&) */

void __thiscall
std::
vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
::_M_realloc_insert<Aws::S3::Model::IntelligentTieringConfiguration>
          (vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
  *pvVar1;
  char cVar2;
  IntelligentTieringConfiguration *pIVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  IntelligentTieringConfiguration *pIVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
  *local_34;
  undefined4 local_2c;
  IntelligentTieringConfiguration *local_28;
  int local_24;
  IntelligentTieringConfiguration *local_20;
  IntelligentTieringConfiguration *local_1c;
  uint local_18;
  IntelligentTieringConfiguration *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(IntelligentTieringConfiguration **)local_34;
  local_20 = *(IntelligentTieringConfiguration **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (IntelligentTieringConfiguration *)
             _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pIVar7 = local_28 + local_24 * 0xc0;
  local_14 = local_28;
  pIVar3 = forward<Aws::S3::Model::IntelligentTieringConfiguration>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
  construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
            ((allocator *)pvVar1,pIVar7,pIVar3);
  local_14 = (IntelligentTieringConfiguration *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
                     *)&local_38);
    pIVar3 = (IntelligentTieringConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         (local_1c,pIVar3,local_28,paVar6);
    local_14 = local_14 + 0xc0;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
                     *)&local_38);
    pIVar3 = (IntelligentTieringConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         (pIVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
                     *)&local_38);
    pIVar3 = (IntelligentTieringConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pIVar3,local_28,paVar6);
    local_14 = (IntelligentTieringConfiguration *)(iVar4 + 0xc0);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
                     *)&local_38);
    pIVar3 = (IntelligentTieringConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         *)local_34);
    local_14 = (IntelligentTieringConfiguration *)_S_relocate(pIVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                         *)local_34);
    _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
  ::_M_deallocate((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 6) * -0x55555555);
  *(IntelligentTieringConfiguration **)local_34 = local_28;
  *(IntelligentTieringConfiguration **)(local_34 + 4) = local_14;
  *(IntelligentTieringConfiguration **)(local_34 + 8) = local_28 + local_18 * 0xc0;
  return;
}

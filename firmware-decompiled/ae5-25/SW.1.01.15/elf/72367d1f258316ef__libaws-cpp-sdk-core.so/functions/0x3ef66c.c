// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<aws_cognito_identity_provider_token_pair_const&>
// 地址：0x3ef66c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_M_realloc_insert<aws_cognito_identity_provider_token_pair
   const&>(__gnu_cxx::__normal_iterator<aws_cognito_identity_provider_token_pair*,
   std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> > >,
   aws_cognito_identity_provider_token_pair const&) */

void __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::_M_realloc_insert<aws_cognito_identity_provider_token_pair_const&>
          (vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
           *this,undefined4 param_2,type *param_3)

{
  vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  *pvVar1;
  char cVar2;
  aws_cognito_identity_provider_token_pair *paVar3;
  int iVar4;
  undefined4 *puVar5;
  StlAllocator *pSVar6;
  aws_cognito_identity_provider_token_pair *paVar7;
  undefined4 local_38;
  vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  *local_34;
  undefined4 local_2c;
  aws_cognito_identity_provider_token_pair *local_28;
  int local_24;
  aws_cognito_identity_provider_token_pair *local_20;
  aws_cognito_identity_provider_token_pair *local_1c;
  uint local_18;
  aws_cognito_identity_provider_token_pair *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(aws_cognito_identity_provider_token_pair **)(local_34 + 4);
  local_20 = *(aws_cognito_identity_provider_token_pair **)(local_34 + 8);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (aws_cognito_identity_provider_token_pair *)
             _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
             ::_M_allocate((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  paVar7 = local_28 + local_24 * 0x10;
  local_14 = local_28;
  paVar3 = forward<aws_cognito_identity_provider_token_pair_const&>(param_3);
  allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
  construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
            ((StlAllocator *)pvVar1,paVar7,paVar3);
  local_14 = (aws_cognito_identity_provider_token_pair *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
             ::base((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                     *)&local_38);
    paVar3 = (aws_cognito_identity_provider_token_pair *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         (local_1c,paVar3,local_28,pSVar6);
    local_14 = local_14 + 0x10;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
             ::base((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                     *)&local_38);
    paVar3 = (aws_cognito_identity_provider_token_pair *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         (paVar3,local_20,local_14,pSVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
             ::base((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                     *)&local_38);
    paVar3 = (aws_cognito_identity_provider_token_pair *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,paVar3,local_28,pSVar6);
    local_14 = (aws_cognito_identity_provider_token_pair *)(iVar4 + 0x10);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
             ::base((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                     *)&local_38);
    paVar3 = (aws_cognito_identity_provider_token_pair *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         *)local_34);
    local_14 = (aws_cognito_identity_provider_token_pair *)
               _S_relocate(paVar3,local_20,local_14,pSVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                         *)local_34);
    _Destroy<aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
              (local_1c,local_20,pSVar6);
  }
  _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  ::_M_deallocate((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                   *)local_34,local_1c,*(int *)(local_34 + 0xc) - (int)local_1c >> 4);
  *(aws_cognito_identity_provider_token_pair **)(local_34 + 4) = local_28;
  *(aws_cognito_identity_provider_token_pair **)(local_34 + 8) = local_14;
  *(aws_cognito_identity_provider_token_pair **)(local_34 + 0xc) = local_28 + local_18 * 0x10;
  return;
}

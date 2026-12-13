// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<aws_host_address_const&>
// 地址：0x3fe840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_M_realloc_insert<aws_host_address const&>(__gnu_cxx::__normal_iterator<aws_host_address*,
   std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> > >, aws_host_address
   const&) */

void __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
_M_realloc_insert<aws_host_address_const&>
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this,
          undefined4 param_2,type *param_3)

{
  vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *pvVar1;
  char cVar2;
  aws_host_address *paVar3;
  int iVar4;
  undefined4 *puVar5;
  StlAllocator *pSVar6;
  aws_host_address *paVar7;
  undefined4 local_38;
  vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *local_34;
  undefined4 local_2c;
  aws_host_address *local_28;
  int local_24;
  aws_host_address *local_20;
  aws_host_address *local_1c;
  uint local_18;
  aws_host_address *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(aws_host_address **)(local_34 + 4);
  local_20 = *(aws_host_address **)(local_34 + 8);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (aws_host_address *)
             _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_M_allocate
                       ((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *)
                        local_34,local_18);
  pvVar1 = local_34;
  paVar7 = local_28 + local_24 * 0x28;
  local_14 = local_28;
  paVar3 = forward<aws_host_address_const&>(param_3);
  allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
  construct<aws_host_address,aws_host_address_const&>((StlAllocator *)pvVar1,paVar7,paVar3);
  local_14 = (aws_host_address *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
             ::base((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                     *)&local_38);
    paVar3 = (aws_host_address *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
             _M_get_Tp_allocator((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                         (local_1c,paVar3,local_28,pSVar6);
    local_14 = local_14 + 0x28;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
             ::base((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                     *)&local_38);
    paVar3 = (aws_host_address *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
             _M_get_Tp_allocator((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<aws_host_address*,aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>
                         (paVar3,local_20,local_14,pSVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
             ::base((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                     *)&local_38);
    paVar3 = (aws_host_address *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
             _M_get_Tp_allocator((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,paVar3,local_28,pSVar6);
    local_14 = (aws_host_address *)(iVar4 + 0x28);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
             ::base((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                     *)&local_38);
    paVar3 = (aws_host_address *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
             _M_get_Tp_allocator((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
                                  *)local_34);
    local_14 = (aws_host_address *)_S_relocate(paVar3,local_20,local_14,pSVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
             _M_get_Tp_allocator((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
                                  *)local_34);
    _Destroy<aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>(local_1c,local_20,pSVar6);
  }
  _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_M_deallocate
            ((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *)local_34,
             local_1c,(*(int *)(local_34 + 0xc) - (int)local_1c >> 3) * -0x33333333);
  *(aws_host_address **)(local_34 + 4) = local_28;
  *(aws_host_address **)(local_34 + 8) = local_14;
  *(aws_host_address **)(local_34 + 0xc) = local_28 + local_18 * 0x28;
  return;
}

// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<aws_credentials_provider*>
// 地址：0x3efd34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_M_realloc_insert<aws_credentials_provider*>(__gnu_cxx::__normal_iterator<aws_credentials_provider**,
   std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*> > >,
   aws_credentials_provider*&&) */

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_realloc_insert<aws_credentials_provider*>
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,undefined4 param_2,type *param_3)

{
  vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *pvVar1;
  char cVar2;
  aws_credentials_provider **ppaVar3;
  int iVar4;
  undefined4 *puVar5;
  StlAllocator *pSVar6;
  aws_credentials_provider **ppaVar7;
  undefined4 local_38;
  vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *local_34;
  undefined4 local_2c;
  aws_credentials_provider **local_28;
  int local_24;
  aws_credentials_provider **local_20;
  aws_credentials_provider **local_1c;
  uint local_18;
  aws_credentials_provider **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(aws_credentials_provider ***)(local_34 + 4);
  local_20 = *(aws_credentials_provider ***)(local_34 + 8);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (aws_credentials_provider **)
             _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
             ::_M_allocate((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  ppaVar7 = local_28 + local_24;
  local_14 = local_28;
  ppaVar3 = forward<aws_credentials_provider*>(param_3);
  allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  construct<aws_credentials_provider*,aws_credentials_provider*>
            ((StlAllocator *)pvVar1,ppaVar7,ppaVar3);
  local_14 = (aws_credentials_provider **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
             ::base((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                     *)&local_38);
    ppaVar3 = (aws_credentials_provider **)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         (local_1c,ppaVar3,local_28,pSVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
             ::base((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                     *)&local_38);
    ppaVar3 = (aws_credentials_provider **)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         (ppaVar3,local_20,local_14,pSVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
             ::base((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                     *)&local_38);
    ppaVar3 = (aws_credentials_provider **)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,ppaVar3,local_28,pSVar6);
    local_14 = (aws_credentials_provider **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
             ::base((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                     *)&local_38);
    ppaVar3 = (aws_credentials_provider **)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         *)local_34);
    local_14 = (aws_credentials_provider **)_S_relocate(ppaVar3,local_20,local_14,pSVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    pSVar6 = (StlAllocator *)
             _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                         *)local_34);
    _Destroy<aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
              (local_1c,local_20,pSVar6);
  }
  _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  _M_deallocate((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                 *)local_34,local_1c,*(int *)(local_34 + 0xc) - (int)local_1c >> 2);
  *(aws_credentials_provider ***)(local_34 + 4) = local_28;
  *(aws_credentials_provider ***)(local_34 + 8) = local_14;
  *(aws_credentials_provider ***)(local_34 + 0xc) = local_28 + local_18;
  return;
}

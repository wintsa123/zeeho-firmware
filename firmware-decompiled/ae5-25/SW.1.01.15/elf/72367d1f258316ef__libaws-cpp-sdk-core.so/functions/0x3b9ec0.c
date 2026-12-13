// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3b9ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >::_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&>(__gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > > >,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

void __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
           *this,undefined4 param_2,type *param_3)

{
  vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  *pvVar1;
  char cVar2;
  shared_ptr *psVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  shared_ptr *psVar7;
  undefined4 local_38;
  vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  *local_34;
  undefined4 local_2c;
  shared_ptr *local_28;
  int local_24;
  shared_ptr *local_20;
  shared_ptr *local_1c;
  uint local_18;
  shared_ptr *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(shared_ptr **)local_34;
  local_20 = *(shared_ptr **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (shared_ptr *)
             _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::_M_allocate((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  psVar7 = local_28 + local_24 * 8;
  local_14 = local_28;
  psVar3 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>(param_3);
  allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
  construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            ((allocator *)pvVar1,psVar7,psVar3);
  local_14 = (shared_ptr *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
             ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                     *)&local_38);
    psVar3 = (shared_ptr *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         (local_1c,psVar3,local_28,paVar6);
    local_14 = local_14 + 8;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
             ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                     *)&local_38);
    psVar3 = (shared_ptr *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         (psVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
             ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                     *)&local_38);
    psVar3 = (shared_ptr *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,psVar3,local_28,paVar6);
    local_14 = (shared_ptr *)(iVar4 + 8);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
             ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                     *)&local_38);
    psVar3 = (shared_ptr *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         *)local_34);
    local_14 = (shared_ptr *)_S_relocate(psVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                         *)local_34);
    _Destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  ::_M_deallocate((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                   *)local_34,local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 3);
  *(shared_ptr **)local_34 = local_28;
  *(shared_ptr **)(local_34 + 4) = local_14;
  *(shared_ptr **)(local_34 + 8) = local_28 + local_18 * 8;
  return;
}

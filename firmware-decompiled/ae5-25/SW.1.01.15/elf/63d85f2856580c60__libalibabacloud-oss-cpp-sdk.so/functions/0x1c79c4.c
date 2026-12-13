// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string_const&>
// 地址：0x1c79c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string
   const&>(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string_const&>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2,type *param_3)

{
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar1;
  char cVar2;
  string *psVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  string *psVar7;
  undefined4 local_38;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_34;
  undefined4 local_2c;
  string *local_28;
  int local_24;
  string *local_20;
  string *local_1c;
  uint local_18;
  string *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(string **)local_34;
  local_20 = *(string **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (string *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_allocate
                       ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                        local_34,local_18);
  pvVar1 = local_34;
  psVar7 = local_28 + local_24 * 0x18;
  local_14 = local_28;
  psVar3 = forward<std::__cxx11::string_const&>(param_3);
  allocator_traits<std::allocator<std::__cxx11::string>>::
  construct<std::__cxx11::string,std::__cxx11::string_const&>((allocator *)pvVar1,psVar7,psVar3);
  local_14 = (string *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::base((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     *)&local_38);
    psVar3 = (string *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                         (local_1c,psVar3,local_28,paVar6);
    local_14 = local_14 + 0x18;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::base((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     *)&local_38);
    psVar3 = (string *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                         (psVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::base((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     *)&local_38);
    psVar3 = (string *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,psVar3,local_28,paVar6);
    local_14 = (string *)(iVar4 + 0x18);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::base((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     *)&local_38);
    psVar3 = (string *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)local_34);
    local_14 = (string *)_S_relocate(psVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)local_34);
    _Destroy<std::__cxx11::string*,std::__cxx11::string>(local_1c,local_20,paVar6);
  }
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_deallocate
            ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_34,
             local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 3) * -0x55555555);
  *(string **)local_34 = local_28;
  *(string **)(local_34 + 4) = local_14;
  *(string **)(local_34 + 8) = local_28 + local_18 * 0x18;
  return;
}

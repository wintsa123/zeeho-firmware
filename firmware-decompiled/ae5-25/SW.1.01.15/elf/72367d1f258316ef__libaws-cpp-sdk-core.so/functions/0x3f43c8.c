// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3f43c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_M_realloc_insert<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(__gnu_cxx::__normal_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >&&) */

void __thiscall
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_M_realloc_insert<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
          (vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  *pvVar1;
  char cVar2;
  basic_string_view *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  StlAllocator *pSVar6;
  basic_string_view *pbVar7;
  undefined4 local_38;
  vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  *local_34;
  undefined4 local_2c;
  basic_string_view *local_28;
  int local_24;
  basic_string_view *local_20;
  basic_string_view *local_1c;
  uint local_18;
  basic_string_view *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(basic_string_view **)(local_34 + 4);
  local_20 = *(basic_string_view **)(local_34 + 8);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (basic_string_view *)
             _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
             ::_M_allocate((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pbVar7 = local_28 + local_24 * 8;
  local_14 = local_28;
  pbVar3 = forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_3);
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::
  construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
            ((StlAllocator *)pvVar1,pbVar7,pbVar3);
  local_14 = (basic_string_view *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
             ::base((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     *)&local_38);
    pbVar3 = (basic_string_view *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         (local_1c,pbVar3,local_28,pSVar6);
    local_14 = local_14 + 8;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
             ::base((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     *)&local_38);
    pbVar3 = (basic_string_view *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         (pbVar3,local_20,local_14,pSVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
             ::base((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     *)&local_38);
    pbVar3 = (basic_string_view *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pbVar3,local_28,pSVar6);
    local_14 = (basic_string_view *)(iVar4 + 8);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
             ::base((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     *)&local_38);
    pbVar3 = (basic_string_view *)*puVar5;
    pSVar6 = (StlAllocator *)
             _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         *)local_34);
    local_14 = (basic_string_view *)_S_relocate(pbVar3,local_20,local_14,pSVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    pSVar6 = (StlAllocator *)
             _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                         *)local_34);
    _Destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
              (local_1c,local_20,pSVar6);
  }
  _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::_M_deallocate((_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                   *)local_34,local_1c,*(int *)(local_34 + 0xc) - (int)local_1c >> 3);
  *(basic_string_view **)(local_34 + 4) = local_28;
  *(basic_string_view **)(local_34 + 8) = local_14;
  *(basic_string_view **)(local_34 + 0xc) = local_28 + local_18 * 8;
  return;
}

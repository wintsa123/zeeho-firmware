// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::Part>
// 地址：0x2e89f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part>
   >::_M_realloc_insert<Aws::S3::Model::Part>(__gnu_cxx::__normal_iterator<Aws::S3::Model::Part*,
   std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part> > >,
   Aws::S3::Model::Part&&) */

void __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
_M_realloc_insert<Aws::S3::Model::Part>
          (vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *pvVar1;
  char cVar2;
  Part *pPVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Part *pPVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *local_34;
  undefined4 local_2c;
  Part *local_28;
  int local_24;
  Part *local_20;
  Part *local_1c;
  uint local_18;
  Part *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Part **)local_34;
  local_20 = *(Part **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Part *)_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
                     _M_allocate((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                  *)local_34,local_18);
  pvVar1 = local_34;
  pPVar7 = local_28 + local_24 * 0xb8;
  local_14 = local_28;
  pPVar3 = forward<Aws::S3::Model::Part>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::Part>>::
  construct<Aws::S3::Model::Part,Aws::S3::Model::Part>((allocator *)pvVar1,pPVar7,pPVar3);
  local_14 = (Part *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
             ::base((__normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                         (local_1c,pPVar3,local_28,paVar6);
    local_14 = local_14 + 0xb8;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
             ::base((__normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                         (pPVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
             ::base((__normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pPVar3,local_28,paVar6);
    local_14 = (Part *)(iVar4 + 0xb8);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
             ::base((__normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
                     *)&local_38);
    pPVar3 = (Part *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                  *)local_34);
    local_14 = (Part *)_S_relocate(pPVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::Part*,Aws::S3::Model::Part>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)local_34,
             local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 3) * -0x1642c859);
  *(Part **)local_34 = local_28;
  *(Part **)(local_34 + 4) = local_14;
  *(Part **)(local_34 + 8) = local_28 + local_18 * 0xb8;
  return;
}

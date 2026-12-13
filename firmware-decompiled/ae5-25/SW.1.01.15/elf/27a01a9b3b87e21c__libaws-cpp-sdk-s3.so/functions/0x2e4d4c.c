// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2e4d4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >::_M_realloc_insert<Aws::S3::Model::LambdaFunctionConfiguration>(__gnu_cxx::__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,
   std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> > >,
   Aws::S3::Model::LambdaFunctionConfiguration&&) */

void __thiscall
std::
vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::_M_realloc_insert<Aws::S3::Model::LambdaFunctionConfiguration>
          (vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  *pvVar1;
  char cVar2;
  LambdaFunctionConfiguration *pLVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  LambdaFunctionConfiguration *pLVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  *local_34;
  undefined4 local_2c;
  LambdaFunctionConfiguration *local_28;
  int local_24;
  LambdaFunctionConfiguration *local_20;
  LambdaFunctionConfiguration *local_1c;
  uint local_18;
  LambdaFunctionConfiguration *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(LambdaFunctionConfiguration **)local_34;
  local_20 = *(LambdaFunctionConfiguration **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (LambdaFunctionConfiguration *)
             _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pLVar7 = local_28 + local_24 * 0x60;
  local_14 = local_28;
  pLVar3 = forward<Aws::S3::Model::LambdaFunctionConfiguration>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>::
  construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
            ((allocator *)pvVar1,pLVar7,pLVar3);
  local_14 = (LambdaFunctionConfiguration *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                     *)&local_38);
    pLVar3 = (LambdaFunctionConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         (local_1c,pLVar3,local_28,paVar6);
    local_14 = local_14 + 0x60;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                     *)&local_38);
    pLVar3 = (LambdaFunctionConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         (pLVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                     *)&local_38);
    pLVar3 = (LambdaFunctionConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pLVar3,local_28,paVar6);
    local_14 = (LambdaFunctionConfiguration *)(iVar4 + 0x60);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                     *)&local_38);
    pLVar3 = (LambdaFunctionConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         *)local_34);
    local_14 = (LambdaFunctionConfiguration *)_S_relocate(pLVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                         *)local_34);
    _Destroy<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::_M_deallocate((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 5) * -0x55555555);
  *(LambdaFunctionConfiguration **)local_34 = local_28;
  *(LambdaFunctionConfiguration **)(local_34 + 4) = local_14;
  *(LambdaFunctionConfiguration **)(local_34 + 8) = local_28 + local_18 * 0x60;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<AlibabaCloud::OSS::Part&>、AlibabaCloud::OSS::Part::Part、FUN_00216d4c、AlibabaCloud::OSS::Part::~Part，包含循环遍历。
// 名称：FUN_00216aca
// 地址：0x216aca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216aca(undefined4 param_1,undefined1 param_2)

{
  Part *pPVar1;
  type *ptVar2;
  int iVar3;
  Part *pPVar4;
  undefined1 local_68 [4];
  undefined4 local_64 [2];
  undefined4 local_5c;
  Part aPStack_58 [76];

  local_68[0] = param_2;
  local_64[0] = param_1;
  pPVar1 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)local_64);
  ptVar2 = std::move<AlibabaCloud::OSS::Part&>(pPVar1);
  AlibabaCloud::OSS::Part::Part(aPStack_58,(Part *)ptVar2);
  local_5c = local_64[0];
  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
  ::operator--((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                *)&local_5c);
  while (iVar3 = FUN_00216d4c(local_68,aPStack_58,local_5c), iVar3 != 0) {
    pPVar1 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)local_64);
    pPVar4 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_5c);
    ptVar2 = std::move<AlibabaCloud::OSS::Part&>(pPVar4);
    AlibabaCloud::OSS::Part::operator=(pPVar1,(Part *)ptVar2);
    local_64[0] = local_5c;
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator--((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)&local_5c);
  }
  pPVar1 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)local_64);
  ptVar2 = std::move<AlibabaCloud::OSS::Part&>(aPStack_58);
  AlibabaCloud::OSS::Part::operator=(pPVar1,(Part *)ptVar2);
  AlibabaCloud::OSS::Part::~Part(aPStack_58);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<AlibabaCloud::OSS::Part&>、AlibabaCloud::OSS::Part::Part、FUN_00216d78、AlibabaCloud::OSS::Part::~Part，根据条件分支处理，包含循环遍历。
// 名称：FUN_00216b7a
// 地址：0x216b7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216b7a(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  Part *pPVar2;
  type *ptVar3;
  bool bVar4;
  undefined4 local_b8;
  undefined4 local_b4;
  Part aPStack_b0 [76];
  undefined4 local_64;
  Part aPStack_60 [72];
  int local_18;
  int local_14;

  local_b8 = param_2;
  local_b4 = param_1;
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_b8,(__normal_iterator *)&local_b4);
  if (1 < iVar1) {
    local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_b8,(__normal_iterator *)&local_b4);
    local_14 = (local_18 + -2) / 2;
    do {
      local_64 = __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                 ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                              *)&local_b4,local_14);
      pPVar2 = (Part *)__gnu_cxx::
                       __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                    *)&local_64);
      ptVar3 = std::move<AlibabaCloud::OSS::Part&>(pPVar2);
      AlibabaCloud::OSS::Part::Part(aPStack_b0,(Part *)ptVar3);
      ptVar3 = std::move<AlibabaCloud::OSS::Part&>(aPStack_b0);
      AlibabaCloud::OSS::Part::Part(aPStack_60,(Part *)ptVar3);
      FUN_00216d78(local_b4,local_14,local_18,aPStack_60,*param_3);
      AlibabaCloud::OSS::Part::~Part(aPStack_60);
      bVar4 = local_14 != 0;
      if (bVar4) {
        local_14 = local_14 + -1;
      }
      AlibabaCloud::OSS::Part::~Part(aPStack_b0);
    } while (bVar4);
  }
  return;
}

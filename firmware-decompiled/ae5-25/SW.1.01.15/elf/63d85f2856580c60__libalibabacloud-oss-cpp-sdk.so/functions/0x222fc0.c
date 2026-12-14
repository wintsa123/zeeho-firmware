// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00222cb4、std::move<AlibabaCloud::OSS::Part&>、FUN_00222f62、FUN_0022313e、AlibabaCloud::OSS::Part::Part，根据条件分支处理，包含循环遍历。
// 名称：FUN_00222fc0
// 地址：0x222fc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00222fc0(undefined4 param_1,int param_2,uint param_3,Part *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  Part *pPVar5;
  Part *pPVar6;
  type *ptVar7;
  undefined1 uStack00000000;
  int local_80;
  undefined4 local_7c [2];
  undefined1 auStack_74 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  Part aPStack_60 [72];
  int local_18;
  int local_14;

  local_7c[0] = param_1;
  local_18 = param_2;
  local_14 = param_2;
  while (iVar1 = local_14, local_14 < (int)(param_3 - 1) / 2) {
    local_14 = (local_14 + 1) * 2;
    uVar2 = __gnu_cxx::
            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
            ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         *)local_7c,local_14);
    uVar3 = __gnu_cxx::
            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
            ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         *)local_7c,local_14 + -1);
    iVar4 = FUN_00222cb4(&param_5,uVar2,uVar3);
    if (iVar4 != 0) {
      local_14 = local_14 + -1;
    }
    local_70 = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)local_7c,iVar1);
    pPVar5 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_70);
    local_6c = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)local_7c,local_14);
    pPVar6 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_6c);
    ptVar7 = std::move<AlibabaCloud::OSS::Part&>(pPVar6);
    AlibabaCloud::OSS::Part::operator=(pPVar5,(Part *)ptVar7);
  }
  local_80 = local_14;
  if (((param_3 & 1) == 0) && (local_14 == (int)(param_3 - 2) / 2)) {
    local_14 = (local_14 + 1) * 2;
    local_68 = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)local_7c,iVar1);
    pPVar5 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_68);
    local_64 = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)local_7c,local_14 + -1);
    pPVar6 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_64);
    ptVar7 = std::move<AlibabaCloud::OSS::Part&>(pPVar6);
    AlibabaCloud::OSS::Part::operator=(pPVar5,(Part *)ptVar7);
    local_80 = local_14 + -1;
  }
  uVar2 = FUN_00222f62(&param_5);
  FUN_0022313e(auStack_74,uVar2);
  ptVar7 = std::move<AlibabaCloud::OSS::Part&>(param_4);
  AlibabaCloud::OSS::Part::Part(aPStack_60,(Part *)ptVar7);
  FUN_0022315a(local_7c[0],local_80,local_18,aPStack_60,auStack_74);
  AlibabaCloud::OSS::Part::~Part(aPStack_60);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00216a6c、FUN_00216aa4、FUN_00216aca、std::move<AlibabaCloud::OSS::Part&>、AlibabaCloud::OSS::Part::Part，根据条件分支处理，包含循环遍历。
// 名称：FUN_00216744
// 地址：0x216744
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216744(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  int iVar2;
  Part *pPVar3;
  type *ptVar4;
  undefined4 uVar5;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  Part aPStack_60 [76];
  undefined4 local_14;

  local_6c[0] = param_3;
  local_68 = param_2;
  local_64 = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_64,(__normal_iterator *)&local_68);
  if (!bVar1) {
    local_14 = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)&local_64,1);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_14,(__normal_iterator *)&local_68), bVar1)
    {
      iVar2 = FUN_00216a6c(local_6c,local_14,local_64);
      if (iVar2 == 0) {
        FUN_00216aa4(local_6c[0]);
        FUN_00216aca(local_14);
      }
      else {
        pPVar3 = (Part *)__gnu_cxx::
                         __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                      *)&local_14);
        ptVar4 = std::move<AlibabaCloud::OSS::Part&>(pPVar3);
        AlibabaCloud::OSS::Part::Part(aPStack_60,(Part *)ptVar4);
        uVar5 = __gnu_cxx::
                __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                             *)&local_14,1);
        std::
        move_backward<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                  (local_64,local_14,uVar5);
        pPVar3 = (Part *)__gnu_cxx::
                         __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                      *)&local_64);
        ptVar4 = std::move<AlibabaCloud::OSS::Part&>(aPStack_60);
        AlibabaCloud::OSS::Part::operator=(pPVar3,(Part *)ptVar4);
        AlibabaCloud::OSS::Part::~Part(aPStack_60);
      }
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
      ::operator++((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                    *)&local_14);
    }
  }
  return;
}

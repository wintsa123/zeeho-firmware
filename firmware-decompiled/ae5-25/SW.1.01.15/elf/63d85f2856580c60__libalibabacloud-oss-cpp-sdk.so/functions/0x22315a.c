// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00223232、std::move<AlibabaCloud::OSS::Part&>，操作全局量 LAB_0022319e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022315a
// 地址：0x22315a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0022315a(undefined4 param_1,int param_2,int param_3,Part *param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  Part *pPVar4;
  Part *pPVar5;
  type *ptVar6;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_28 = param_2;
  local_24 = param_1;
  do {
    local_14 = (local_28 + -1) / 2;
    if (param_3 < local_28) {
      uVar2 = __gnu_cxx::
              __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
              ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                           *)&local_24,local_14);
      iVar3 = FUN_00223232(param_5,uVar2,param_4);
      if (iVar3 == 0) goto LAB_0022319e;
      bVar1 = true;
    }
    else {
LAB_0022319e:
      bVar1 = false;
    }
    if (!bVar1) {
      local_18 = __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                 ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                              *)&local_24,local_28);
      pPVar4 = (Part *)__gnu_cxx::
                       __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                    *)&local_18);
      ptVar6 = std::move<AlibabaCloud::OSS::Part&>(param_4);
      AlibabaCloud::OSS::Part::operator=(pPVar4,(Part *)ptVar6);
      return;
    }
    local_20 = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)&local_24,local_28);
    pPVar4 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_20);
    local_1c = __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
               ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            *)&local_24,local_14);
    pPVar5 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_1c);
    ptVar6 = std::move<AlibabaCloud::OSS::Part&>(pPVar5);
    AlibabaCloud::OSS::Part::operator=(pPVar4,(Part *)ptVar6);
    local_28 = local_14;
  } while( true );
}

// 功能：功能未能确认；函数体调用了 FUN_00222cb4。
// 名称：FUN_00222b7a
// 地址：0x222b7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00222b7a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = FUN_00222cb4(&param_5,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_00222cb4(&param_5,param_2,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_00222cb4(&param_5,param_3,param_4);
      if (iVar1 == 0) {
        std::
        iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                  (param_1,param_3);
      }
      else {
        std::
        iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                  (param_1,param_4);
      }
    }
    else {
      std::
      iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                (param_1,param_2);
    }
  }
  else {
    iVar1 = FUN_00222cb4(&param_5,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_00222cb4(&param_5,param_2,param_4);
      if (iVar1 == 0) {
        std::
        iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                  (param_1,param_2);
      }
      else {
        std::
        iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                  (param_1,param_4);
      }
    }
    else {
      std::
      iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                (param_1,param_3);
    }
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00216c6a。
// 名称：FUN_002168e6
// 地址：0x2168e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002168e6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_10,(__normal_iterator *)&local_c),
        1 < iVar1) {
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator--((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)&local_10);
    FUN_00216c6a(local_c,local_10,local_10,param_3);
  }
  return;
}

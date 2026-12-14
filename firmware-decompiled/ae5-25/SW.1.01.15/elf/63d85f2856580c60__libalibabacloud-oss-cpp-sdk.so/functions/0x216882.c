// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00216b7a、FUN_00216a6c、FUN_00216c6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00216882
// 地址：0x216882
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216882(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_20[0] = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  FUN_00216b7a(param_1,param_2,local_20);
  local_c = local_18;
  while (bVar1 = __gnu_cxx::operator<((__normal_iterator *)&local_c,(__normal_iterator *)&local_1c),
        bVar1) {
    iVar2 = FUN_00216a6c(local_20,local_c,local_14);
    if (iVar2 != 0) {
      FUN_00216c6a(local_14,local_18,local_c,local_20);
    }
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)&local_c);
  }
  return;
}

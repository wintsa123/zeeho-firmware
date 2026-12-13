// 功能：功能未能确认；函数体调用了 FUN_00216aa4、FUN_00216aca。
// 名称：FUN_00216824
// 地址：0x216824
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216824(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14 [2];

  local_20 = param_2;
  local_1c = param_1;
  local_14[0] = param_1;
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_14,(__normal_iterator *)&local_20);
    if (!bVar1) break;
    FUN_00216aa4(param_3);
    FUN_00216aca(local_14[0]);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)local_14);
  }
  return;
}

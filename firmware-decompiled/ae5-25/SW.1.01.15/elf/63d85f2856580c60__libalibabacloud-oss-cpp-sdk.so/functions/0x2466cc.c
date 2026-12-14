// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002479bc，包含循环遍历。
// 名称：FUN_002466cc
// 地址：0x2466cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002466cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_10,(__normal_iterator *)&local_c),
        1 < iVar1) {
    __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator--
              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_10);
    FUN_002479bc(local_c,local_10,local_10,param_3);
  }
  return;
}

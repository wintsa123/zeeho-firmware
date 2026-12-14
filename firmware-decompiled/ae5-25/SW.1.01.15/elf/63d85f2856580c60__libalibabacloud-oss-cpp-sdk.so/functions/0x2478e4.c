// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<char&>、FUN_0024846c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002478e4
// 地址：0x2478e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002478e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  type *ptVar3;
  undefined4 local_28;
  undefined4 local_24;
  type local_1d;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_28 = param_2;
  local_24 = param_1;
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_28,(__normal_iterator *)&local_24);
  if (1 < iVar1) {
    local_18 = __gnu_cxx::operator-((__normal_iterator *)&local_28,(__normal_iterator *)&local_24);
    local_14 = (local_18 + -2) / 2;
    while( true ) {
      local_1c = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                 operator+((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                           &local_24,local_14);
      pcVar2 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                       operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                                 &local_1c);
      ptVar3 = std::move<char&>(pcVar2);
      local_1d = *ptVar3;
      ptVar3 = std::move<char&>((char *)&local_1d);
      FUN_0024846c(local_24,local_14,local_18,*ptVar3);
      if (local_14 == 0) break;
      local_14 = local_14 + -1;
    }
  }
  return;
}

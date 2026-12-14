// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>、__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>、FUN_00246a36，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0024572e
// 地址：0x24572e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0024572e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;
  int local_10;
  int local_c;

  local_28[0] = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c[0] = param_1;
  local_c = std::
            distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
                      (param_1,param_2);
  while (0 < local_c) {
    local_10 = local_c >> 1;
    local_14 = local_1c[0];
    std::
    advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
              ((__normal_iterator *)&local_14,local_10);
    iVar1 = FUN_00246a36(local_28,local_14,local_24);
    if (iVar1 == 0) {
      local_c = local_10;
    }
    else {
      local_1c[0] = local_14;
      __gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::operator++
                ((__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *)local_1c);
      local_c = (local_c - local_10) + -1;
    }
  }
  return local_1c[0];
}

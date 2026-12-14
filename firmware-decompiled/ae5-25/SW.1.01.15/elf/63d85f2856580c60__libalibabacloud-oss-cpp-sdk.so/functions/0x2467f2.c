// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00246882、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_002467f2
// 地址：0x2467f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002467f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18[0] = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while( true ) {
    while (iVar2 = FUN_00246882(local_18,local_c,local_14), iVar2 != 0) {
      __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator++
                ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_c);
    }
    __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator--
              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_10);
    while (iVar2 = FUN_00246882(local_18,local_14,local_10), iVar2 != 0) {
      __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator--
                ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_10);
    }
    bVar1 = __gnu_cxx::operator<((__normal_iterator *)&local_c,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    std::
    iter_swap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
              (local_c,local_10);
    __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator++
              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_c);
  }
  return local_c;
}

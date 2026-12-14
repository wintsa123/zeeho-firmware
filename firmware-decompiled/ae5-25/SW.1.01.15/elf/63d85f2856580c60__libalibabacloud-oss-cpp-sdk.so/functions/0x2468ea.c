// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<char&>、FUN_00247ac8，包含循环遍历。
// 名称：FUN_002468ea
// 地址：0x2468ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002468ea(undefined4 param_1,undefined1 param_2)

{
  char *pcVar1;
  type *ptVar2;
  int iVar3;
  type *ptVar4;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  type local_11 [5];

  local_20[0] = param_2;
  local_1c = param_1;
  pcVar1 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             &local_1c);
  ptVar2 = std::move<char&>(pcVar1);
  local_11[0] = *ptVar2;
  local_18 = local_1c;
  __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator--
            ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_18);
  while (iVar3 = FUN_00247ac8(local_20,local_11,local_18), iVar3 != 0) {
    pcVar1 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                     operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_18);
    ptVar2 = std::move<char&>(pcVar1);
    ptVar4 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                     operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_1c);
    *ptVar4 = *ptVar2;
    local_1c = local_18;
    __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator--
              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_18);
  }
  ptVar2 = std::move<char&>((char *)local_11);
  ptVar4 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             &local_1c);
  *ptVar4 = *ptVar2;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00246882、std::move<char&>、FUN_00248b08、FUN_0022deec、FUN_00248b1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0024846c
// 地址：0x24846c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0024846c(undefined4 param_1,int param_2,uint param_3,char param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  type *ptVar5;
  type *ptVar6;
  undefined1 uStack00000000;
  char local_3d;
  uint local_3c;
  int local_38;
  undefined4 local_34 [2];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_3d = param_4;
  local_3c = param_3;
  local_34[0] = param_1;
  local_18 = param_2;
  local_14 = param_2;
  while (local_38 = local_14, local_14 < (int)(local_3c - 1) / 2) {
    local_14 = (local_14 + 1) * 2;
    uVar1 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                      ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_34,
                       local_14);
    uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                      ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_34,
                       local_14 + -1);
    iVar3 = FUN_00246882(&param_5,uVar1,uVar2);
    if (iVar3 != 0) {
      local_14 = local_14 + -1;
    }
    local_28 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                         ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          local_34,local_14);
    pcVar4 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                     operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_28);
    ptVar5 = std::move<char&>(pcVar4);
    local_24 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                         ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          local_34,local_38);
    ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                     operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_24);
    *ptVar6 = *ptVar5;
  }
  if ((local_3c & 1) == 0) {
    if (local_14 == (int)(local_3c - 2) / 2) {
      local_14 = (local_14 + 1) * 2;
      local_20 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                 operator+((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                           local_34,local_14 + -1);
      pcVar4 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                       operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                                 &local_20);
      ptVar5 = std::move<char&>(pcVar4);
      local_1c = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                 operator+((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                           local_34,local_38);
      ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                       operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                                 &local_1c);
      *ptVar6 = *ptVar5;
      local_38 = local_14 + -1;
    }
  }
  FUN_00248b08(&param_5);
  FUN_0022deec(auStack_2c);
  ptVar5 = std::move<char&>(&local_3d);
  FUN_00248b1e(local_34[0],local_38,local_18,*ptVar5,auStack_2c);
  return;
}

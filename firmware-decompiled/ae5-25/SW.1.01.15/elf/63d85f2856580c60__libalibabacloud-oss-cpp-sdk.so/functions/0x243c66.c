// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00243d24，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00243c66
// 地址：0x243c66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00243c66(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  __normal_iterator *p_Var2;
  int iVar3;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_1c[0] = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_14,(__normal_iterator *)&local_18);
  if (!bVar1) {
    local_c = local_14[0];
    do {
      local_14[0] = local_c;
      p_Var2 = (__normal_iterator *)
               __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
               operator++((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          &local_c);
      bVar1 = __gnu_cxx::operator!=(p_Var2,(__normal_iterator *)&local_18);
      if (!bVar1) {
        return local_18;
      }
      iVar3 = FUN_00243d24(local_1c,local_14[0],local_c);
    } while (iVar3 == 0);
    local_18 = local_14[0];
  }
  return local_18;
}

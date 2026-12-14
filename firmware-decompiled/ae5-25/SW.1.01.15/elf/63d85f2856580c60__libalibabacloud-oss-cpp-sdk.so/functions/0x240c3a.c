// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00243c66、FUN_00243d24、std::move<char&>，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00240c3a
// 地址：0x240c3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00240c3a(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  __normal_iterator *p_Var3;
  char *pcVar4;
  type *ptVar5;
  __normal_iterator<char*,std::vector<char,std::allocator<char>>> *this;
  type *ptVar6;
  undefined4 *puVar7;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14 [2];

  local_24[0] = param_3;
  local_20 = param_2;
  local_1c[0] = param_1;
  local_1c[0] = FUN_00243c66(param_1,param_2,param_4);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_1c,(__normal_iterator *)&local_20);
  if (!bVar1) {
    local_14[0] = local_1c[0];
    __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator++
              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_1c);
    while( true ) {
      p_Var3 = (__normal_iterator *)
               __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
               operator++((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          local_1c);
      bVar1 = __gnu_cxx::operator!=(p_Var3,(__normal_iterator *)&local_20);
      if (!bVar1) break;
      cVar2 = FUN_00243d24(local_24,local_14[0],local_1c[0]);
      if (cVar2 != '\x01') {
        pcVar4 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                         ::operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                                      *)local_1c);
        ptVar5 = std::move<char&>(pcVar4);
        this = (__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
               __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
               operator++((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                          local_14);
        ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>
                         ::operator*(this);
        *ptVar6 = *ptVar5;
      }
    }
    puVar7 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator++
                       ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_14)
    ;
    local_20 = *puVar7;
  }
  return local_20;
}

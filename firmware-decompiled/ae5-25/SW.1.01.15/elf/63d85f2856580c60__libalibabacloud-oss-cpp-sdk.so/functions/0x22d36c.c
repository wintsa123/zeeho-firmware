// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00229972，包含循环遍历，返回处理结果。
// 名称：FUN_0022d36c
// 地址：0x22d36c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022d36c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20[0] = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_14,(__normal_iterator *)&local_18), bVar1) {
    puVar3 = (undefined1 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                       ((__normal_iterator<char*,std::__cxx11::string> *)&local_14);
    uVar2 = *puVar3;
    puVar3 = (undefined1 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                       ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
    uVar2 = FUN_00229972(local_20,uVar2);
    *puVar3 = uVar2;
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)&local_14);
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
  }
  return local_1c;
}

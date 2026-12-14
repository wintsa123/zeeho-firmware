// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a334，返回处理结果。
// 名称：FUN_0022dd30
// 地址：0x22dd30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022dd30(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  puVar1 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_18);
  uVar2 = FUN_0022a334(param_1,*puVar1);
  return uVar2;
}

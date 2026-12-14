// 功能：EndpointParameter 只读查找：构造临时参数后调用 3a1820 遍历 vector 并应用谓词 3a2a8e。
// 名称：FUN_0039fda6
// 地址：0x39fda6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fda6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_34 [2];
  undefined1 auStack_2c [32];

  local_34[0] = param_1;
  FUN_0039fd86(auStack_2c,param_3);
  std::
  __iterator_category<__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>>
            ((__normal_iterator *)local_34);
  uVar1 = FUN_003a1820(local_34[0],param_2,auStack_2c);
  FUN_0039edd0(auStack_2c);
  return uVar1;
}

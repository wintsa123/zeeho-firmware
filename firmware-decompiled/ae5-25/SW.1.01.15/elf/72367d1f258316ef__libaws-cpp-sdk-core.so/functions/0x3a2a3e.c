// 功能：EndpointParameter 只读迭代器解引用后调用 383fdc 谓词，比较元素与给定键值。
// 名称：FUN_003a2a3e
// 地址：0x3a2a3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2a3e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  uVar1 = __gnu_cxx::
          __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
          ::operator*((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                       *)&local_18);
  uVar1 = FUN_00383fdc(param_1,uVar1);
  return uVar1;
}

// 功能：EndpointParameter 只读线性查找循环：从 begin 遍历到 end，调用谓词 3a2a3e 返回首个匹配元素的地址/空。
// 名称：FUN_003a1560
// 地址：0x3a1560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1560(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14 [2];
  int local_c;

  local_18 = param_2;
  local_14[0] = param_1;
  local_c = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  for (local_c = local_c >> 2; 0 < local_c; local_c = local_c + -1) {
    iVar1 = FUN_003a2a3e(param_3,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  *)local_14);
    iVar1 = FUN_003a2a3e(param_3,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  *)local_14);
    iVar1 = FUN_003a2a3e(param_3,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  *)local_14);
    iVar1 = FUN_003a2a3e(param_3,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  *)local_14);
  }
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (iVar1 == 3) {
    iVar1 = FUN_003a2a3e(param_3,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  *)local_14);
  }
  else {
    if (3 < iVar1) {
      return local_18;
    }
    if (iVar1 == 1) goto LAB_003a165e;
    if (iVar1 != 2) {
      return local_18;
    }
  }
  iVar1 = FUN_003a2a3e(param_3,local_14[0]);
  if (iVar1 != 0) {
    return local_14[0];
  }
  __gnu_cxx::
  __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
  ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                *)local_14);
LAB_003a165e:
  iVar1 = FUN_003a2a3e(param_3,local_14[0]);
  if (iVar1 == 0) {
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  *)local_14);
    return local_18;
  }
  return local_14[0];
}

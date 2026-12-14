// 功能：返回容器可容纳的 Aws::Endpoint::EndpointParameter 元素数量上限：取分配器 max_size() 并与 size_type 最大值/容器 limit 对齐。
// 名称：_S_max_size
// 地址：0x3d38e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::_S_max_size(std::allocator<Aws::Endpoint::EndpointParameter> const&) */

uint std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
     ::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x2222222;
  local_10[0] = allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::max_size
                          (param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}

// 功能：计算 vector<aws_host_address> 最大容量：取分配器 max_size 与 0x3333333 元素上限的较小值。
// 名称：_S_max_size
// 地址：0x3fef98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_S_max_size(Aws::Crt::StlAllocator<aws_host_address> const&) */

uint std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_S_max_size
               (StlAllocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x3333333;
  local_10[0] = allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}

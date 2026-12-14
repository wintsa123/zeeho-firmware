// 功能：计算 vector<aws_credentials_provider*> 最大长度：取分配器 max_size 与上限的较小值。
// 名称：_S_max_size
// 地址：0x3efb8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_S_max_size(Aws::Crt::StlAllocator<aws_credentials_provider*> const&) */

uint std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     _S_max_size(StlAllocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::max_size
                          (param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}

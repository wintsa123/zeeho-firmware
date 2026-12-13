// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3feb04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>
   >::deallocate(Aws::Crt::StlAllocator<aws_host_address>&, aws_host_address*, unsigned int) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::deallocate
               (StlAllocator *param_1,aws_host_address *param_2,uint param_3)

{
  Aws::Crt::StlAllocator<aws_host_address>::deallocate((aws_host_address *)param_1,(uint)param_2);
  return;
}

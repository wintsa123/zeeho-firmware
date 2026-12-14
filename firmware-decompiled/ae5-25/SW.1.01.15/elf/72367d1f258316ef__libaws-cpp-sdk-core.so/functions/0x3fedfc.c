// 功能：allocator_traits<StlAllocator<aws_host_address>>::destroy：调用分配器 destroy 析构一个 aws_host_address 对象。
// 名称：_S_destroy<Aws::Crt::StlAllocator<aws_host_address>,aws_host_address>
// 地址：0x3fedfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>
   >::_S_destroy<Aws::Crt::StlAllocator<aws_host_address>,
   aws_host_address>(Aws::Crt::StlAllocator<aws_host_address>&, aws_host_address*, int) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
     _S_destroy<Aws::Crt::StlAllocator<aws_host_address>,aws_host_address>
               (StlAllocator *param_1,aws_host_address *param_2,int param_3)

{
  __gnu_cxx::new_allocator<aws_host_address>::destroy<aws_host_address>((aws_host_address *)param_1)
  ;
  return;
}

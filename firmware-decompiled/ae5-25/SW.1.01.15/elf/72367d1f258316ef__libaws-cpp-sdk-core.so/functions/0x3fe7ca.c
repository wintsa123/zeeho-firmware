// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<aws_host_address,aws_host_address_const&>
// 地址：0x3fe7ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<aws_host_address const&>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address> >::construct<aws_host_address,
   aws_host_address const&>(Aws::Crt::StlAllocator<aws_host_address>&, aws_host_address*,
   aws_host_address const&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
     construct<aws_host_address,aws_host_address_const&>
               (StlAllocator *param_1,aws_host_address *param_2,aws_host_address *param_3)

{
  aws_host_address *paVar1;

  paVar1 = forward<aws_host_address_const&>((type *)param_3);
  _S_construct<aws_host_address,aws_host_address_const&>(param_1,param_2,paVar1);
  return;
}

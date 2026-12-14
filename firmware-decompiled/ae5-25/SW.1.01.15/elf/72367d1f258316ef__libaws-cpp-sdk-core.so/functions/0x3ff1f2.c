// 功能：allocator_traits<StlAllocator<aws_host_address> const>::max_size：返回 const 分配器最大元素数。
// 名称：_S_max_size<Aws::Crt::StlAllocator<aws_host_address>const>
// 地址：0x3ff1f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)()) std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>
   >::_S_max_size<Aws::Crt::StlAllocator<aws_host_address>
   const>(Aws::Crt::StlAllocator<aws_host_address> const&, int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::
_S_max_size<Aws::Crt::StlAllocator<aws_host_address>const>(StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<aws_host_address>::max_size();
  return uVar1;
}

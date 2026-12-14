// 功能：读取 StlAllocator<provider*> const 的 max_size 数值，供 vector 计算容量上限。
// 名称：_S_max_size<Aws::Crt::StlAllocator<aws_credentials_provider*>const>
// 地址：0x3f0990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)())
   std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_S_max_size<Aws::Crt::StlAllocator<aws_credentials_provider*>
   const>(Aws::Crt::StlAllocator<aws_credentials_provider*> const&, int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_S_max_size<Aws::Crt::StlAllocator<aws_credentials_provider*>const>
          (StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<aws_credentials_provider*>::max_size();
  return uVar1;
}

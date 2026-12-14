// 功能：以另一个 provider 指针为参数在存储上构造指针元素，用于未初始化拷贝提供器向量。
// 名称：_S_construct<aws_credentials_provider*,aws_credentials_provider*>
// 地址：0x3f04a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::__construct_helper<aws_credentials_provider*, aws_credentials_provider*>::type>::value,
   void>::type std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_S_construct<aws_credentials_provider*,
   aws_credentials_provider*>(Aws::Crt::StlAllocator<aws_credentials_provider*>&,
   aws_credentials_provider**, aws_credentials_provider*&&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     _S_construct<aws_credentials_provider*,aws_credentials_provider*>
               (StlAllocator *param_1,aws_credentials_provider **param_2,
               aws_credentials_provider **param_3)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = forward<aws_credentials_provider*>((type *)param_3);
  __gnu_cxx::new_allocator<aws_credentials_provider*>::
  construct<aws_credentials_provider*,aws_credentials_provider*>
            ((new_allocator<aws_credentials_provider*> *)param_1,param_2,ppaVar1);
  return;
}

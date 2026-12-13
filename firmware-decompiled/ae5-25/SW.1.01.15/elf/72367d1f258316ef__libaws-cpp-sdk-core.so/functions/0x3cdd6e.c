// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x3cdd6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>
   >::allocate(std::allocator<Aws::Endpoint::EndpointParameter>&, unsigned int) */

undefined4
std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::allocate
          (allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::allocate
                    ((uint)param_1,(void *)param_2);
  return uVar1;
}

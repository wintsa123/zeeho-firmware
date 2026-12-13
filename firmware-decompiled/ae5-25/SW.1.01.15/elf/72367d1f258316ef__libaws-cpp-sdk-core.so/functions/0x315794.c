// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x315794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Endpoint::EndpointParameter>::allocator() */

allocator<Aws::Endpoint::EndpointParameter> * __thiscall
std::allocator<Aws::Endpoint::EndpointParameter>::allocator
          (allocator<Aws::Endpoint::EndpointParameter> *this)

{
  __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::new_allocator
            ((new_allocator<Aws::Endpoint::EndpointParameter> *)this);
  return this;
}

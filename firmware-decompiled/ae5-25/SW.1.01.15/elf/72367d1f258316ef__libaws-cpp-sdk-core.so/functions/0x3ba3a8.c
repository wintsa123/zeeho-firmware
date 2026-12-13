// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3ba3a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AWSAuthBearerSigner>::allocator() */

allocator<Aws::Client::AWSAuthBearerSigner> * __thiscall
std::allocator<Aws::Client::AWSAuthBearerSigner>::allocator
          (allocator<Aws::Client::AWSAuthBearerSigner> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::new_allocator
            ((new_allocator<Aws::Client::AWSAuthBearerSigner> *)this);
  return this;
}

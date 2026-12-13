// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3baaa6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AWSAuthV4Signer>::~allocator() */

allocator<Aws::Client::AWSAuthV4Signer> * __thiscall
std::allocator<Aws::Client::AWSAuthV4Signer>::~allocator
          (allocator<Aws::Client::AWSAuthV4Signer> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthV4Signer>::~new_allocator
            ((new_allocator<Aws::Client::AWSAuthV4Signer> *)this);
  return this;
}

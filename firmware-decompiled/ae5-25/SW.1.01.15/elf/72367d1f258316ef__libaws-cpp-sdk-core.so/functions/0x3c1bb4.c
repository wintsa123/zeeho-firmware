// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3c1bb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::CRC32C>::~allocator() */

allocator<Aws::Utils::Crypto::CRC32C> * __thiscall
std::allocator<Aws::Utils::Crypto::CRC32C>::~allocator(allocator<Aws::Utils::Crypto::CRC32C> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::CRC32C> *)this);
  return this;
}

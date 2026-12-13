// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3c1b16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::CRC32>::~allocator() */

allocator<Aws::Utils::Crypto::CRC32> * __thiscall
std::allocator<Aws::Utils::Crypto::CRC32>::~allocator(allocator<Aws::Utils::Crypto::CRC32> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::CRC32> *)this);
  return this;
}

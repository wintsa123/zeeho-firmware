// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3576ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::CRC32Impl>::~allocator() */

allocator<Aws::Utils::Crypto::CRC32Impl> * __thiscall
std::allocator<Aws::Utils::Crypto::CRC32Impl>::~allocator
          (allocator<Aws::Utils::Crypto::CRC32Impl> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::CRC32Impl> *)this);
  return this;
}

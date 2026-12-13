// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x351820
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Array<unsigned char>*>::~allocator() */

allocator<Aws::Utils::Array<unsigned_char>*> * __thiscall
std::allocator<Aws::Utils::Array<unsigned_char>*>::~allocator
          (allocator<Aws::Utils::Array<unsigned_char>*> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Array<unsigned_char>*>::~new_allocator
            ((new_allocator<Aws::Utils::Array<unsigned_char>*> *)this);
  return this;
}

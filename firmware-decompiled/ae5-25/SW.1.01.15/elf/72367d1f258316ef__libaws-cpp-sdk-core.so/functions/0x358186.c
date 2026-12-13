// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x358186
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultSHA1Factory>::allocator() */

allocator<DefaultSHA1Factory> * __thiscall
std::allocator<DefaultSHA1Factory>::allocator(allocator<DefaultSHA1Factory> *this)

{
  __gnu_cxx::new_allocator<DefaultSHA1Factory>::new_allocator
            ((new_allocator<DefaultSHA1Factory> *)this);
  return this;
}

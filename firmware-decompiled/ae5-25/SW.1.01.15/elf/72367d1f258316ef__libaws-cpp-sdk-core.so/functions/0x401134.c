// 功能：allocator_traits<StlAllocator<char>>::_S_select：用源 allocator 构造并返回一个 StlAllocator<char> 副本。
// 名称：_S_select<Aws::Crt::StlAllocator<char>const>
// 地址：0x401134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<char> const std::allocator_traits<Aws::Crt::StlAllocator<char>
   >::_S_select<Aws::Crt::StlAllocator<char> const>(Aws::Crt::StlAllocator<char> const&, ...) */

allocator_traits<Aws::Crt::StlAllocator<char>> * __thiscall
std::allocator_traits<Aws::Crt::StlAllocator<char>>::_S_select<Aws::Crt::StlAllocator<char>const>
          (allocator_traits<Aws::Crt::StlAllocator<char>> *this,StlAllocator *param_1,...)

{
  Aws::Crt::StlAllocator<char>::StlAllocator((StlAllocator<char> *)this,param_1);
  return this;
}

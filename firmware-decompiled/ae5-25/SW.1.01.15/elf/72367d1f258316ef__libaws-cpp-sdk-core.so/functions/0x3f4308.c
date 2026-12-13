// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3f4308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::StlAllocator() */

StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::StlAllocator
          (StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this)

{
  undefined4 uVar1;

  std::allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::allocator
            ((allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)this);
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}

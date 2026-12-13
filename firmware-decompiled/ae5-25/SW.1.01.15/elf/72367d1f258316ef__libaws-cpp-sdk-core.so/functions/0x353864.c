// 功能：basic_string：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x353864
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::max_size() const */

uint __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::max_size
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  StlAllocator *pSVar1;
  int iVar2;

  pSVar1 = (StlAllocator *)_M_get_allocator(this);
  iVar2 = allocator_traits<Aws::Crt::StlAllocator<char>>::max_size(pSVar1);
  return iVar2 - 1U >> 1;
}

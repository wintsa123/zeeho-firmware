// 功能：析构 _Alloc_hider 对象。
// 名称：~_Alloc_hider
// 地址：0x353016
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_Alloc_hider::~_Alloc_hider() */

_Alloc_hider * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_Alloc_hider::
~_Alloc_hider(_Alloc_hider *this)

{
  Aws::Crt::StlAllocator<char>::~StlAllocator((StlAllocator<char> *)this);
  return this;
}

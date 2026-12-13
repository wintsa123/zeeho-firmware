// 功能：构造 _Alloc_hider 对象。
// 名称：_Alloc_hider
// 地址：0x3eabd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_Alloc_hider::_Alloc_hider(char*, Aws::Crt::StlAllocator<char>&&) */

_Alloc_hider * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_Alloc_hider::
_Alloc_hider(_Alloc_hider *this,char *param_1,StlAllocator *param_2)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::StlAllocator<char>&>(param_2);
  Aws::Crt::StlAllocator<char>::StlAllocator((StlAllocator<char> *)this,(StlAllocator *)ptVar1);
  *(char **)(this + 4) = param_1;
  return this;
}

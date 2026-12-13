// 功能：构造 basic_string 对象。
// 名称：basic_string
// 地址：0x3ea9e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::basic_string() */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  char *pcVar1;
  StlAllocator<char> aSStack_14 [4];

  pcVar1 = (char *)_M_local_data(this);
  Aws::Crt::StlAllocator<char>::StlAllocator(aSStack_14);
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,(StlAllocator *)aSStack_14);
  Aws::Crt::StlAllocator<char>::~StlAllocator(aSStack_14);
  _M_set_length(this,0);
  return this;
}

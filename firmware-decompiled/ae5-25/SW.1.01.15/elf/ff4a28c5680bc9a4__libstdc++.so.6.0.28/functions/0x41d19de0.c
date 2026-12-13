// 功能：构造 wstring 对象。
// 名称：wstring<__gnu_cxx::__normal_iterator<wchar_t*,std::__cxx11::wstring>,void>
// 地址：0x41d19de0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring<__gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >,
   void>(__gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >, std::allocator<wchar_t> const&)
    */

wstring * __thiscall
std::__cxx11::wstring::wstring<__gnu_cxx::__normal_iterator<wchar_t*,std::__cxx11::wstring>,void>
          (wstring *this)

{
  *(wstring **)this = this + 8;
  _M_construct<__gnu_cxx::__normal_iterator<wchar_t*,std::__cxx11::wstring>>();
  return this;
}

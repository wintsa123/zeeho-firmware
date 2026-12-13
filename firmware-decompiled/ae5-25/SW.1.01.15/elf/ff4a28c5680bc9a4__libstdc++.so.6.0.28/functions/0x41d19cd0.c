// 功能：构造 _Alloc_hider 对象。
// 名称：_Alloc_hider
// 地址：0x41d19cd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_Alloc_hider::_Alloc_hider(wchar_t*, std::allocator<wchar_t> const&) */

void __thiscall
std::__cxx11::wstring::_Alloc_hider::_Alloc_hider
          (_Alloc_hider *this,wchar_t *param_1,allocator *param_2)

{
  *(wchar_t **)this = param_1;
  return;
}

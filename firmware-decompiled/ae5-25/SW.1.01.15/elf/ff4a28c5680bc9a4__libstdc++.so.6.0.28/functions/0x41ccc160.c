// 功能：构造 _Alloc_hider 对象。
// 名称：_Alloc_hider
// 地址：0x41ccc160
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_Alloc_hider::_Alloc_hider(char*, std::allocator<char> const&) */

void __thiscall
std::string::_Alloc_hider::_Alloc_hider(_Alloc_hider *this,char *param_1,allocator *param_2)

{
  *(char **)this = param_1;
  return;
}

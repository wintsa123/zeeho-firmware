// 功能：wstring：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x41d183d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_dispose() */

void __thiscall std::__cxx11::wstring::_M_dispose(wstring *this)

{
  if (*(wstring **)this == this + 8) {
    return;
  }
  operator_delete(*(wstring **)this);
  return;
}

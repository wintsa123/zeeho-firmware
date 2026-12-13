// 功能：wstring：移除末尾元素。
// 名称：pop_back
// 地址：0x28cd04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::pop_back() */

void __thiscall std::__cxx11::wstring::pop_back(wstring *this)

{
  _M_erase(this,*(int *)(this + 4) - 1,1);
  return;
}

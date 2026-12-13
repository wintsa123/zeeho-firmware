// 功能：wstring：按下标访问元素。
// 名称：operator[]
// 地址：0x41ccddb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::operator[](unsigned int) const */

int __thiscall std::wstring::operator[](wstring *this,uint param_1)

{
  return *(int *)this + param_1 * 4;
}

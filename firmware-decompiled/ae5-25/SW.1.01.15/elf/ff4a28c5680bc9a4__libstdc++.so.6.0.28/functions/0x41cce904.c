// 功能：wstring：返回起始迭代器。
// 名称：begin
// 地址：0x41cce904
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::begin() */

int __thiscall std::wstring::begin(wstring *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return *(int *)this;
  }
  _M_leak_hard(this);
  return *(int *)this;
}

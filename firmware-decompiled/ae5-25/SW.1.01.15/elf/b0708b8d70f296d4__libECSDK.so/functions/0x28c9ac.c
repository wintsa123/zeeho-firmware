// 功能：wstring：返回尾后迭代器。
// 名称：end
// 地址：0x28c9ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::end() */

int __thiscall std::__cxx11::wstring::end(wstring *this)

{
  return *(int *)this + *(int *)(this + 4) * 4;
}

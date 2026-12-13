// 功能：wstring：返回只读尾后迭代器。
// 名称：cend
// 地址：0x29bb50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::cend() const */

int __thiscall std::wstring::cend(wstring *this)

{
  return *(int *)this + *(int *)(*(int *)this + -0xc) * 4;
}

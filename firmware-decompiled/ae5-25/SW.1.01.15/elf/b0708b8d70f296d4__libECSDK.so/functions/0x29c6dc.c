// 功能：wstring：访问首元素。
// 名称：front
// 地址：0x29c6dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::front() */

int __thiscall std::wstring::front(wstring *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return *(int *)this;
  }
  _M_leak_hard(this);
  return *(int *)this;
}

// 功能：功能未能确认；可见对 _M_leak_hard 的调用。
// 名称：_M_leak
// 地址：0x29c6cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_M_leak() */

void __thiscall std::wstring::_M_leak(wstring *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return;
  }
  _M_leak_hard(this);
  return;
}

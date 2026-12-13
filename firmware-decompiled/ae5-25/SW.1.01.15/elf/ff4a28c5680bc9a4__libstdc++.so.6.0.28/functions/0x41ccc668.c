// 功能：功能未能确认；可见对 _M_leak_hard 的调用。
// 名称：_M_leak
// 地址：0x41ccc668
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_leak() */

void __thiscall std::string::_M_leak(string *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return;
  }
  _M_leak_hard(this);
  return;
}

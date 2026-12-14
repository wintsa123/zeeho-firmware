// 功能：实现 _M_leak：处理相关业务逻辑；调用 std::wstring::_M_leak、_M_leak_hard，根据条件分支处理，返回处理结果。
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

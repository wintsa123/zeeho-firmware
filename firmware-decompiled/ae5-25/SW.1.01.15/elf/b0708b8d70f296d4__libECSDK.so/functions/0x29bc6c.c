// 功能：功能未能确认；可见对 swap 的调用。
// 名称：assign
// 地址：0x29bc6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::assign(std::wstring&&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  swap(this,param_1);
  return this;
}

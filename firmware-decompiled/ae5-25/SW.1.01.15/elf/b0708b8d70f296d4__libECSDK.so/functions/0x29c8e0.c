// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x29c8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

wstring * __thiscall std::wstring::operator=(wstring *this,wchar_t param_1)

{
  _M_replace_aux(this,0,*(uint *)(*(int *)this + -0xc),1,param_1);
  return this;
}

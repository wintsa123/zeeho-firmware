// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x29d7b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0029d7c6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring(wchar_t const*, unsigned int, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::wstring::wstring(wstring *this,wchar_t *param_1,uint param_2,allocator *param_3)

{
  wchar_t *pwVar1;

  pwVar1 = _S_construct<wchar_t_const*>(this,param_1 + param_2,param_3,0);
  *(wchar_t **)this = pwVar1;
  return this;
}

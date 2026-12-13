// 功能：构造 wstring 对象。
// 名称：wstring<wchar_t_const*>
// 地址：0x41ccfcf4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccfd02 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring<wchar_t const*>(wchar_t const*, wchar_t const*, std::allocator<wchar_t>
   const&) */

wstring * __thiscall
std::wstring::wstring<wchar_t_const*>
          (wstring *this,wchar_t *param_1,wchar_t *param_2,allocator *param_3)

{
  wchar_t *pwVar1;

  pwVar1 = _S_construct<wchar_t_const*>(this,param_2,param_3,0);
  *(wchar_t **)this = pwVar1;
  return this;
}

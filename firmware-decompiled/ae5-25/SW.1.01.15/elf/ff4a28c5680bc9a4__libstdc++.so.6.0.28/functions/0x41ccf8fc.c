// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41ccf8fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccf924 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring(std::wstring const&, unsigned int, unsigned int, std::allocator<wchar_t>
   const&) */

wstring * __thiscall
std::wstring::wstring(wstring *this,wstring *param_1,uint param_2,uint param_3,allocator *param_4)

{
  uint uVar1;
  wchar_t *pwVar2;
  uint uVar3;

  uVar1 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,param_2,uVar1);
  }
  uVar3 = uVar1 - param_2;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  pwVar2 = _S_construct<wchar_t*>(uVar1,*(int *)param_1 + (param_2 + uVar3) * 4,param_4,0);
  *(wchar_t **)this = pwVar2;
  return this;
}

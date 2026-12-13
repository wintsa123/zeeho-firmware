// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、wmemcpy 的调用。
// 名称：copy
// 地址：0x41ccddec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::copy(wchar_t*, unsigned int, unsigned int) const */

size_t __thiscall std::wstring::copy(wstring *this,wchar_t *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = *(uint *)(iVar2 + -0xc);
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::copy",param_3
               ,uVar1);
  }
  __n = uVar1 - param_3;
  if (param_2 <= uVar1 - param_3) {
    __n = param_2;
  }
  if (__n != 0) {
    if (__n == 1) {
      *param_1 = *(wchar_t *)(iVar2 + param_3 * 4);
    }
    else {
      wmemcpy(param_1,(wchar_t *)(iVar2 + param_3 * 4),__n);
    }
  }
  return __n;
}

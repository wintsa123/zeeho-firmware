// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、wcslen 的调用。
// 名称：compare
// 地址：0x41d19c30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::compare(unsigned int, unsigned int, wchar_t const*) const */

int __thiscall
std::__cxx11::wstring::compare(wstring *this,uint param_1,uint param_2,wchar_t *param_3)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(this + 4);
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_1,uVar3);
  }
  uVar4 = uVar3 - param_1;
  if (param_2 <= uVar3 - param_1) {
    uVar4 = param_2;
  }
  sVar1 = wcslen(param_3);
  __n = sVar1;
  if (uVar4 <= sVar1) {
    __n = uVar4;
  }
  if ((__n == 0) ||
     (iVar2 = wmemcmp((wchar_t *)(*(int *)this + param_1 * 4),param_3,__n), iVar2 == 0)) {
    iVar2 = uVar4 - sVar1;
  }
  return iVar2;
}

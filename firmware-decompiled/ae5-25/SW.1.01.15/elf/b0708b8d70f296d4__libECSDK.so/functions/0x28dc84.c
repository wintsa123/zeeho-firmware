// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、wmemcmp 的调用。
// 名称：compare
// 地址：0x28dc84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::compare(unsigned int, unsigned int, std::__cxx11::wstring const&) const */

int __thiscall
std::__cxx11::wstring::compare(wstring *this,uint param_1,uint param_2,wstring *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(uint *)(this + 4);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_1,uVar2);
  }
  uVar4 = *(uint *)(param_3 + 4);
  uVar3 = uVar2 - param_1;
  if (param_2 <= uVar2 - param_1) {
    uVar3 = param_2;
  }
  uVar2 = uVar4;
  if (uVar3 <= uVar4) {
    uVar2 = uVar3;
  }
  if (uVar2 == 0) {
    iVar1 = uVar3 - uVar4;
  }
  else {
    iVar1 = wmemcmp((wchar_t *)(*(int *)this + param_1 * 4),*(wchar_t **)param_3,uVar2);
    if (iVar1 == 0) {
      iVar1 = uVar3 - uVar4;
    }
  }
  return iVar1;
}

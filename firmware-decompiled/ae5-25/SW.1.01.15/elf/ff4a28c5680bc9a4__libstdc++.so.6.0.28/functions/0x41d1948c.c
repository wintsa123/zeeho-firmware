// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、_M_replace 的调用。
// 名称：replace
// 地址：0x41d1948c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::replace(unsigned int, unsigned int, std::__cxx11::wstring const&, unsigned
   int, unsigned int) */

void __thiscall
std::__cxx11::wstring::replace
          (wstring *this,uint param_1,uint param_2,wstring *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_3 + 4);
  if (uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_4,uVar1);
  }
  uVar3 = *(uint *)(this + 4);
  uVar2 = uVar1 - param_4;
  if (param_5 <= uVar1 - param_4) {
    uVar2 = param_5;
  }
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,uVar3);
  }
  if (uVar3 - param_1 <= param_2) {
    param_2 = uVar3 - param_1;
  }
  _M_replace(this,param_1,param_2,(wchar_t *)(*(int *)param_3 + param_4 * 4),uVar2);
  return;
}

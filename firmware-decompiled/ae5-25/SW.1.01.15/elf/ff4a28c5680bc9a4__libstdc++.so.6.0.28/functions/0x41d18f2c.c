// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、_M_replace 的调用。
// 名称：assign
// 地址：0x41d18f2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::__cxx11::wstring const&, unsigned int, unsigned int) */

void __thiscall
std::__cxx11::wstring::assign(wstring *this,wstring *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::assign",
               param_2,uVar1);
  }
  uVar2 = uVar1 - param_2;
  if (param_3 <= uVar1 - param_2) {
    uVar2 = param_3;
  }
  _M_replace(this,0,*(uint *)(this + 4),(wchar_t *)(*(int *)param_1 + param_2 * 4),uVar2);
  return;
}

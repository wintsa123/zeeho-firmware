// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、_M_replace 的调用。
// 名称：replace
// 地址：0x41d19274
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::replace(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >,
   std::initializer_list<wchar_t>) */

void std::__cxx11::wstring::replace
               (wstring *param_1,int param_2,int param_3,wchar_t *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  uVar1 = param_2 - *(int *)param_1 >> 2;
  if (uVar3 < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,uVar3);
  }
  uVar2 = param_3 - param_2 >> 2;
  if (uVar3 - uVar1 <= uVar2) {
    uVar2 = uVar3 - uVar1;
  }
  _M_replace(param_1,uVar1,uVar2,param_4,param_5);
  return;
}

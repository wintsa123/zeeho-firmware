// 功能：实现 replace：处理相关业务逻辑；调用 std::__cxx11::wstring::replace、wcslen、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，返回处理结果。
// 名称：replace
// 地址：0x41d192b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::replace(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >, wchar_t const*) */

void __thiscall
std::__cxx11::wstring::replace(wstring *this,int param_2,int param_3,wchar_t *param_4)

{
  uint uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  sVar2 = wcslen(param_4);
  uVar3 = *(uint *)(this + 4);
  uVar1 = param_2 - *(int *)this >> 2;
  if (uVar3 < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,uVar3);
  }
  uVar5 = param_3 - param_2 >> 2;
  uVar4 = uVar3 - uVar1;
  if (uVar5 <= uVar3 - uVar1) {
    uVar4 = uVar5;
  }
  _M_replace(this,uVar1,uVar4,param_4,sVar2);
  return;
}

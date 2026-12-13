// 功能：wstring：插入元素。
// 名称：insert<__gnu_cxx::__normal_iterator<wchar_t*,std::__cxx11::wstring>>
// 地址：0x41cb59ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__cxx11::wstring::insert<__gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >
   >(__gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >) */

void __thiscall
std::__cxx11::wstring::insert<__gnu_cxx::__normal_iterator<wchar_t*,std::__cxx11::wstring>>
          (wstring *this,int param_2,wchar_t *param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_2 - *(int *)this >> 2;
  if (*(uint *)(this + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,*(uint *)(this + 4));
  }
  _M_replace(this,uVar1,0,param_3,param_4 - (int)param_3 >> 2);
  return;
}

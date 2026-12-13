// 功能：wstring：构造内部数据。
// 名称：_M_construct<__gnu_cxx::__normal_iterator<wchar_t_const*,std::__cxx11::wstring>>
// 地址：0x28df48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::wstring::_M_construct<__gnu_cxx::__normal_iterator<wchar_t const*,
   std::__cxx11::wstring > >(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >, std::forward_iterator_tag)
    */

void std::__cxx11::wstring::
     _M_construct<__gnu_cxx::__normal_iterator<wchar_t_const*,std::__cxx11::wstring>>
               (wstring *param_1,wchar_t *param_2,int param_3)

{
  wchar_t *__s1;
  uint __n;
  uint local_14;

  __n = param_3 - (int)param_2 >> 2;
  local_14 = __n;
  if (__n < 4) {
    __s1 = *(wchar_t **)param_1;
    if (__n == 1) {
      *__s1 = *param_2;
      goto LAB_0028df62;
    }
    if (__n == 0) goto LAB_0028df62;
  }
  else {
    __s1 = (wchar_t *)_M_create(param_1,&local_14,0);
    *(wchar_t **)param_1 = __s1;
    *(uint *)(param_1 + 8) = local_14;
  }
  wmemcpy(__s1,param_2,__n);
  __s1 = *(wchar_t **)param_1;
LAB_0028df62:
  *(uint *)(param_1 + 4) = local_14;
  __s1[local_14] = L'\0';
  return;
}

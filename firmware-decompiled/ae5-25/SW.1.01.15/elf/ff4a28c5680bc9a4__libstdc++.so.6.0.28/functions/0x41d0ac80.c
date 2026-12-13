// 功能：string：构造内部数据。
// 名称：_M_construct<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
// 地址：0x41d0ac80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, std::forward_iterator_tag) */

void std::__cxx11::string::
     _M_construct<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
               (string *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *__dest;
  uint __n;
  uint local_14;

  __n = param_3 - (int)param_2;
  local_14 = __n;
  if (__n < 0x10) {
    __dest = *(undefined1 **)param_1;
    if (__n == 1) {
      *__dest = *param_2;
      *(undefined4 *)(param_1 + 4) = 1;
      *(undefined1 *)(*(int *)param_1 + 1) = 0;
      return;
    }
    if (__n == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *__dest = 0;
      return;
    }
  }
  else {
    __dest = (undefined1 *)_M_create(param_1,&local_14,0);
    *(uint *)(param_1 + 8) = local_14;
    *(undefined1 **)param_1 = __dest;
  }
  memcpy(__dest,param_2,__n);
  *(uint *)(param_1 + 4) = local_14;
  *(undefined1 *)(*(int *)param_1 + local_14) = 0;
  return;
}

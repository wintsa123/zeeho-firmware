// 功能：实现 __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>
// 地址：0x41ca513c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* unsigned int** __gnu_cxx::__detail::__lower_bound<unsigned int**, unsigned int,
   __gnu_cxx::free_list::_LT_pointer_compare>(unsigned int**, unsigned int**, unsigned int const&,
   __gnu_cxx::free_list::_LT_pointer_compare) */

uint ** __gnu_cxx::__detail::
        __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>
                  (uint **param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2 - (int)param_1 >> 2;
  while( true ) {
    iVar2 = iVar1 >> 1;
    if (iVar1 < 1) break;
    if (*param_1[iVar2] < *param_3) {
      param_1 = param_1 + iVar2 + 1;
      iVar1 = (iVar1 - iVar2) + -1;
    }
    else {
      iVar1 = iVar2;
    }
  }
  return param_1;
}

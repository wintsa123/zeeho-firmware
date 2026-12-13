// 功能：功能未能确认；可见对 __gnu_cxx::__ops::_Iter_less_iter::operator 的调用。
// 名称：__min_element<unsigned_int_const*,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x32600e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const* std::__min_element<unsigned int const*,
   __gnu_cxx::__ops::_Iter_less_iter>(unsigned int const*, unsigned int const*,
   __gnu_cxx::__ops::_Iter_less_iter) */

uint * std::__min_element<unsigned_int_const*,__gnu_cxx::__ops::_Iter_less_iter>
                 (uint *param_1,uint *param_2,_Iter_less_iter param_3)

{
  bool bVar1;
  _Iter_less_iter local_1c [4];
  uint *local_18;
  uint *local_14;
  uint *local_c;

  if (param_1 != param_2) {
    local_1c[0] = param_3;
    local_18 = param_2;
    local_14 = param_1;
    local_c = param_1;
    while (local_14 = local_14 + 1, local_14 != local_18) {
      bVar1 = __gnu_cxx::__ops::_Iter_less_iter::operator()(local_1c,local_14,local_c);
      if (bVar1) {
        local_c = local_14;
      }
    }
    param_1 = local_c;
  }
  return param_1;
}

// 功能：功能未能确认；可见对 __gnu_cxx::__ops::__iter_less_iter 的调用。
// 名称：min_element<unsigned_int_const*>
// 地址：0x3258dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003258f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const* std::min_element<unsigned int const*>(unsigned int const*, unsigned int
   const*) */

uint * std::min_element<unsigned_int_const*>(uint *param_1,uint *param_2)

{
  uint *puVar1;

  __gnu_cxx::__ops::__iter_less_iter();
  puVar1 = __min_element<unsigned_int_const*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,param_2);
  return puVar1;
}

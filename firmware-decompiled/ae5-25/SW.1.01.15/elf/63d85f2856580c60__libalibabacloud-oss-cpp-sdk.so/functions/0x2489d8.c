// 功能：构造 pair 对象。
// 名称：pair<long_const&,0u>
// 地址：0x2489d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<long const, long>::pair<long const&, 0u>(std::tuple<long const&>&, std::tuple<>&,
   std::_Index_tuple<0u>, std::_Index_tuple<>) */

long * std::pair<long_const,long>::pair<long_const&,0u>(long *param_1,tuple *param_2)

{
  type *ptVar1;
  long *plVar2;

  ptVar1 = get<0u,long_const&>(param_2);
  plVar2 = forward<long_const&>((type *)ptVar1);
  *param_1 = *plVar2;
  param_1[1] = 0;
  return param_1;
}

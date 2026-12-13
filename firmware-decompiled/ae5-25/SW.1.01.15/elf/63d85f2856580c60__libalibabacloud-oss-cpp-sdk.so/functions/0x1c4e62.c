// 功能：交换两个值。
// 名称：swap<unsigned_int>
// 地址：0x1c4e62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<unsigned int> >,
   std::is_move_constructible<unsigned int>, std::is_move_assignable<unsigned int> >::value,
   void>::type std::swap<unsigned int>(unsigned int&, unsigned int&) */

void std::swap<unsigned_int>(uint *param_1,uint *param_2)

{
  type *ptVar1;
  uint local_c;

  ptVar1 = move<unsigned_int&>(param_1);
  local_c = *(uint *)ptVar1;
  ptVar1 = move<unsigned_int&>(param_2);
  *param_1 = *(uint *)ptVar1;
  ptVar1 = move<unsigned_int&>(&local_c);
  *param_2 = *(uint *)ptVar1;
  return;
}

// 功能：交换两个值。
// 名称：swap<char>
// 地址：0x2485ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<char> >,
   std::is_move_constructible<char>, std::is_move_assignable<char> >::value, void>::type
   std::swap<char>(char&, char&) */

void std::swap<char>(char *param_1,char *param_2)

{
  type *ptVar1;
  type local_9;

  ptVar1 = move<char&>(param_1);
  local_9 = *ptVar1;
  ptVar1 = move<char&>(param_2);
  *param_1 = (char)*ptVar1;
  ptVar1 = move<char&>((char *)&local_9);
  *param_2 = (char)*ptVar1;
  return;
}

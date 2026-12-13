// 功能：交换两个值。
// 名称：swap<char_const*>
// 地址：0x1c4e0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<char const*> >,
   std::is_move_constructible<char const*>, std::is_move_assignable<char const*> >::value,
   void>::type std::swap<char const*>(char const*&, char const*&) */

void std::swap<char_const*>(char **param_1,char **param_2)

{
  type *ptVar1;
  char *local_c;

  ptVar1 = move<char_const*&>(param_1);
  local_c = *(char **)ptVar1;
  ptVar1 = move<char_const*&>(param_2);
  *param_1 = *(char **)ptVar1;
  ptVar1 = move<char_const*&>(&local_c);
  *param_2 = *(char **)ptVar1;
  return;
}

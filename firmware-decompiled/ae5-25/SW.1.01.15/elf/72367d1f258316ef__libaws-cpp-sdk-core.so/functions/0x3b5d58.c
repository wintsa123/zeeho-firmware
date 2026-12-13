// 功能：交换两个值。
// 名称：swap<Aws::External::tinyxml2::XMLDocument*>
// 地址：0x3b5d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::External::tinyxml2::XMLDocument*>
   >, std::is_move_constructible<Aws::External::tinyxml2::XMLDocument*>,
   std::is_move_assignable<Aws::External::tinyxml2::XMLDocument*> >::value, void>::type
   std::swap<Aws::External::tinyxml2::XMLDocument*>(Aws::External::tinyxml2::XMLDocument*&,
   Aws::External::tinyxml2::XMLDocument*&) */

void std::swap<Aws::External::tinyxml2::XMLDocument*>(XMLDocument **param_1,XMLDocument **param_2)

{
  type *ptVar1;
  XMLDocument *local_c;

  ptVar1 = move<Aws::External::tinyxml2::XMLDocument*&>(param_1);
  local_c = *(XMLDocument **)ptVar1;
  ptVar1 = move<Aws::External::tinyxml2::XMLDocument*&>(param_2);
  *param_1 = *(XMLDocument **)ptVar1;
  ptVar1 = move<Aws::External::tinyxml2::XMLDocument*&>(&local_c);
  *param_2 = *(XMLDocument **)ptVar1;
  return;
}

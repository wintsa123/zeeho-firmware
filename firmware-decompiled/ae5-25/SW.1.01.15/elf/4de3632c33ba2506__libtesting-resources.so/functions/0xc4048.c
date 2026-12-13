// 功能：交换两个值。
// 名称：swap<testing::internal::InternalRunDeathTestFlag*>
// 地址：0xc4048
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<testing::internal::InternalRunDeathTestFlag*>
   >, std::is_move_constructible<testing::internal::InternalRunDeathTestFlag*>,
   std::is_move_assignable<testing::internal::InternalRunDeathTestFlag*> >::value, void>::type
   std::swap<testing::internal::InternalRunDeathTestFlag*>(testing::internal::InternalRunDeathTestFlag*&,
   testing::internal::InternalRunDeathTestFlag*&) */

void std::swap<testing::internal::InternalRunDeathTestFlag*>
               (InternalRunDeathTestFlag **param_1,InternalRunDeathTestFlag **param_2)

{
  type *ptVar1;
  InternalRunDeathTestFlag *local_c;

  ptVar1 = move<testing::internal::InternalRunDeathTestFlag*&>(param_1);
  local_c = *(InternalRunDeathTestFlag **)ptVar1;
  ptVar1 = move<testing::internal::InternalRunDeathTestFlag*&>(param_2);
  *param_1 = *(InternalRunDeathTestFlag **)ptVar1;
  ptVar1 = move<testing::internal::InternalRunDeathTestFlag*&>(&local_c);
  *param_2 = *(InternalRunDeathTestFlag **)ptVar1;
  return;
}

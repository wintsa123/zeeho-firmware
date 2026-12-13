// 功能：交换两个值。
// 名称：swap<Aws::Utils::RateLimits::RateLimiterInterface*>
// 地址：0x3cbf3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::RateLimits::RateLimiterInterface*>
   >, std::is_move_constructible<Aws::Utils::RateLimits::RateLimiterInterface*>,
   std::is_move_assignable<Aws::Utils::RateLimits::RateLimiterInterface*> >::value, void>::type
   std::swap<Aws::Utils::RateLimits::RateLimiterInterface*>(Aws::Utils::RateLimits::RateLimiterInterface*&,
   Aws::Utils::RateLimits::RateLimiterInterface*&) */

void std::swap<Aws::Utils::RateLimits::RateLimiterInterface*>
               (RateLimiterInterface **param_1,RateLimiterInterface **param_2)

{
  type *ptVar1;
  RateLimiterInterface *local_c;

  ptVar1 = move<Aws::Utils::RateLimits::RateLimiterInterface*&>(param_1);
  local_c = *(RateLimiterInterface **)ptVar1;
  ptVar1 = move<Aws::Utils::RateLimits::RateLimiterInterface*&>(param_2);
  *param_1 = *(RateLimiterInterface **)ptVar1;
  ptVar1 = move<Aws::Utils::RateLimits::RateLimiterInterface*&>(&local_c);
  *param_2 = *(RateLimiterInterface **)ptVar1;
  return;
}

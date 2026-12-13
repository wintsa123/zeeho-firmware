// 功能：交换两个值。
// 名称：swap<Aws::Utils::Logging::CRTLogSystemInterface*>
// 地址：0x3c8ae0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Logging::CRTLogSystemInterface*>
   >, std::is_move_constructible<Aws::Utils::Logging::CRTLogSystemInterface*>,
   std::is_move_assignable<Aws::Utils::Logging::CRTLogSystemInterface*> >::value, void>::type
   std::swap<Aws::Utils::Logging::CRTLogSystemInterface*>(Aws::Utils::Logging::CRTLogSystemInterface*&,
   Aws::Utils::Logging::CRTLogSystemInterface*&) */

void std::swap<Aws::Utils::Logging::CRTLogSystemInterface*>
               (CRTLogSystemInterface **param_1,CRTLogSystemInterface **param_2)

{
  type *ptVar1;
  CRTLogSystemInterface *local_c;

  ptVar1 = move<Aws::Utils::Logging::CRTLogSystemInterface*&>(param_1);
  local_c = *(CRTLogSystemInterface **)ptVar1;
  ptVar1 = move<Aws::Utils::Logging::CRTLogSystemInterface*&>(param_2);
  *param_1 = *(CRTLogSystemInterface **)ptVar1;
  ptVar1 = move<Aws::Utils::Logging::CRTLogSystemInterface*&>(&local_c);
  *param_2 = *(CRTLogSystemInterface **)ptVar1;
  return;
}

// 功能：交换两个值。
// 名称：swap<Aws::Crt::Http::HttpStream*>
// 地址：0x3f929a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Crt::Http::HttpStream*> >,
   std::is_move_constructible<Aws::Crt::Http::HttpStream*>,
   std::is_move_assignable<Aws::Crt::Http::HttpStream*> >::value, void>::type
   std::swap<Aws::Crt::Http::HttpStream*>(Aws::Crt::Http::HttpStream*&,
   Aws::Crt::Http::HttpStream*&) */

void std::swap<Aws::Crt::Http::HttpStream*>(HttpStream **param_1,HttpStream **param_2)

{
  type *ptVar1;
  HttpStream *local_c;

  ptVar1 = move<Aws::Crt::Http::HttpStream*&>(param_1);
  local_c = *(HttpStream **)ptVar1;
  ptVar1 = move<Aws::Crt::Http::HttpStream*&>(param_2);
  *param_1 = *(HttpStream **)ptVar1;
  ptVar1 = move<Aws::Crt::Http::HttpStream*&>(&local_c);
  *param_2 = *(HttpStream **)ptVar1;
  return;
}

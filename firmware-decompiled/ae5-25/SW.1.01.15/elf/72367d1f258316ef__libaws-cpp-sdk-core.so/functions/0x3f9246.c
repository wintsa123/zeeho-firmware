// 功能：交换两个值。
// 名称：swap<Aws::Crt::Http::HttpClientStream*>
// 地址：0x3f9246
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Crt::Http::HttpClientStream*> >,
   std::is_move_constructible<Aws::Crt::Http::HttpClientStream*>,
   std::is_move_assignable<Aws::Crt::Http::HttpClientStream*> >::value, void>::type
   std::swap<Aws::Crt::Http::HttpClientStream*>(Aws::Crt::Http::HttpClientStream*&,
   Aws::Crt::Http::HttpClientStream*&) */

void std::swap<Aws::Crt::Http::HttpClientStream*>
               (HttpClientStream **param_1,HttpClientStream **param_2)

{
  type *ptVar1;
  HttpClientStream *local_c;

  ptVar1 = move<Aws::Crt::Http::HttpClientStream*&>(param_1);
  local_c = *(HttpClientStream **)ptVar1;
  ptVar1 = move<Aws::Crt::Http::HttpClientStream*&>(param_2);
  *param_1 = *(HttpClientStream **)ptVar1;
  ptVar1 = move<Aws::Crt::Http::HttpClientStream*&>(&local_c);
  *param_2 = *(HttpClientStream **)ptVar1;
  return;
}

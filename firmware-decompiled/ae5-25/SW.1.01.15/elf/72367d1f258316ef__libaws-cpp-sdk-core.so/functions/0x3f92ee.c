// 功能：交换两个值。
// 名称：swap<Aws::Crt::Http::HttpClientConnection*>
// 地址：0x3f92ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Crt::Http::HttpClientConnection*>
   >, std::is_move_constructible<Aws::Crt::Http::HttpClientConnection*>,
   std::is_move_assignable<Aws::Crt::Http::HttpClientConnection*> >::value, void>::type
   std::swap<Aws::Crt::Http::HttpClientConnection*>(Aws::Crt::Http::HttpClientConnection*&,
   Aws::Crt::Http::HttpClientConnection*&) */

void std::swap<Aws::Crt::Http::HttpClientConnection*>
               (HttpClientConnection **param_1,HttpClientConnection **param_2)

{
  type *ptVar1;
  HttpClientConnection *local_c;

  ptVar1 = move<Aws::Crt::Http::HttpClientConnection*&>(param_1);
  local_c = *(HttpClientConnection **)ptVar1;
  ptVar1 = move<Aws::Crt::Http::HttpClientConnection*&>(param_2);
  *param_1 = *(HttpClientConnection **)ptVar1;
  ptVar1 = move<Aws::Crt::Http::HttpClientConnection*&>(&local_c);
  *param_2 = *(HttpClientConnection **)ptVar1;
  return;
}

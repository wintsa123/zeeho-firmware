// 功能：交换两个值。
// 名称：swap<Aws::Http::HttpClient*>
// 地址：0x333be2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Http::HttpClient*> >,
   std::is_move_constructible<Aws::Http::HttpClient*>,
   std::is_move_assignable<Aws::Http::HttpClient*> >::value, void>::type
   std::swap<Aws::Http::HttpClient*>(Aws::Http::HttpClient*&, Aws::Http::HttpClient*&) */

void std::swap<Aws::Http::HttpClient*>(HttpClient **param_1,HttpClient **param_2)

{
  type *ptVar1;
  HttpClient *local_c;

  ptVar1 = move<Aws::Http::HttpClient*&>(param_1);
  local_c = *(HttpClient **)ptVar1;
  ptVar1 = move<Aws::Http::HttpClient*&>(param_2);
  *param_1 = *(HttpClient **)ptVar1;
  ptVar1 = move<Aws::Http::HttpClient*&>(&local_c);
  *param_2 = *(HttpClient **)ptVar1;
  return;
}

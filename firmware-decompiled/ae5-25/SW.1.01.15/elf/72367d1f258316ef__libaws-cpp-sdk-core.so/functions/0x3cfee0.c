// 功能：交换两个值。
// 名称：swap<Aws::Http::HttpRequest*>
// 地址：0x3cfee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Http::HttpRequest*> >,
   std::is_move_constructible<Aws::Http::HttpRequest*>,
   std::is_move_assignable<Aws::Http::HttpRequest*> >::value, void>::type
   std::swap<Aws::Http::HttpRequest*>(Aws::Http::HttpRequest*&, Aws::Http::HttpRequest*&) */

void std::swap<Aws::Http::HttpRequest*>(HttpRequest **param_1,HttpRequest **param_2)

{
  type *ptVar1;
  HttpRequest *local_c;

  ptVar1 = move<Aws::Http::HttpRequest*&>(param_1);
  local_c = *(HttpRequest **)ptVar1;
  ptVar1 = move<Aws::Http::HttpRequest*&>(param_2);
  *param_1 = *(HttpRequest **)ptVar1;
  ptVar1 = move<Aws::Http::HttpRequest*&>(&local_c);
  *param_2 = *(HttpRequest **)ptVar1;
  return;
}

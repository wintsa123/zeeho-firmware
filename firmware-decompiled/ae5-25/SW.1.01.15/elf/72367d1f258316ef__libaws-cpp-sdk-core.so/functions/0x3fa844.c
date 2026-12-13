// 功能：交换两个值。
// 名称：swap<Aws::Crt::Io::InputStream*>
// 地址：0x3fa844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Crt::Io::InputStream*> >,
   std::is_move_constructible<Aws::Crt::Io::InputStream*>,
   std::is_move_assignable<Aws::Crt::Io::InputStream*> >::value, void>::type
   std::swap<Aws::Crt::Io::InputStream*>(Aws::Crt::Io::InputStream*&, Aws::Crt::Io::InputStream*&)
    */

void std::swap<Aws::Crt::Io::InputStream*>(InputStream **param_1,InputStream **param_2)

{
  type *ptVar1;
  InputStream *local_c;

  ptVar1 = move<Aws::Crt::Io::InputStream*&>(param_1);
  local_c = *(InputStream **)ptVar1;
  ptVar1 = move<Aws::Crt::Io::InputStream*&>(param_2);
  *param_1 = *(InputStream **)ptVar1;
  ptVar1 = move<Aws::Crt::Io::InputStream*&>(&local_c);
  *param_2 = *(InputStream **)ptVar1;
  return;
}

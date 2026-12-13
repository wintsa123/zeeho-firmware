// 功能：交换两个值。
// 名称：swap<std::locale>
// 地址：0x2464d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::locale> >,
   std::is_move_constructible<std::locale>, std::is_move_assignable<std::locale> >::value,
   void>::type std::swap<std::locale>(std::locale&, std::locale&) */

void std::swap<std::locale>(locale *param_1,locale *param_2)

{
  type *ptVar1;
  undefined1 auStack_c [4];

  ptVar1 = move<std::locale&>(param_1);
  std::locale::locale(auStack_c,ptVar1);
  ptVar1 = move<std::locale&>(param_2);
  std::locale::operator=(param_1,ptVar1);
  ptVar1 = move<std::locale&>(auStack_c);
  std::locale::operator=(param_2,ptVar1);
  std::locale::~locale(auStack_c);
  return;
}

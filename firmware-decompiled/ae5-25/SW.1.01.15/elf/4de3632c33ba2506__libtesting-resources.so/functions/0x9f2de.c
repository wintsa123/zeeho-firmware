// 功能：PrintWithFallback<unsigned long long>：以流插入运算符作为回退方式打印无符号长整型。
// 名称：PrintWithFallback<unsigned_long_long>
// 地址：0x9f2de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::PrintWithFallback<unsigned long long>(unsigned long long const&,
   std::ostream*) */

void testing::internal::PrintWithFallback<unsigned_long_long>(ulonglong *param_1,ostream *param_2)

{
  internal_stream_operator_without_lexical_name_lookup::StreamPrinter::
  PrintValue<unsigned_long_long,void,std::ostream&>(param_1,param_2);
  return;
}

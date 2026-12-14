// 功能：PrintWithFallback<unsigned int>：以流插入运算符作为回退方式打印无符号整型。
// 名称：PrintWithFallback<unsigned_int>
// 地址：0x9f2f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::PrintWithFallback<unsigned int>(unsigned int const&, std::ostream*) */

void testing::internal::PrintWithFallback<unsigned_int>(uint *param_1,ostream *param_2)

{
  internal_stream_operator_without_lexical_name_lookup::StreamPrinter::
  PrintValue<unsigned_int,void,std::ostream&>(param_1,param_2);
  return;
}

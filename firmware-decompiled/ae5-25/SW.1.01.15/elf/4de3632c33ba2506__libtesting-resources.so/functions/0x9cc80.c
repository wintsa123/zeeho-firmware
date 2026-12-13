// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：PrintValue<unsigned_long_long,void,std::ostream&>
// 地址：0x9cc80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::internal_stream_operator_without_lexical_name_lookup::StreamPrinter::
     PrintValue<unsigned_long_long,void,std::ostream&>(ulonglong *param_1,ostream *param_2)

{
  PrintValue<unsigned_long_long,void,std::ostream&>(param_1,param_2);
  return;
}

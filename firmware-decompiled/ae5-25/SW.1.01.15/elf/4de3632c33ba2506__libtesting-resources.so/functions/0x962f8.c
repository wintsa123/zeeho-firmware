// 功能：通过过程链接表转发对 testing::internal::JsonUnitTestResultPrinter::OutputJsonKey 的调用。
// 名称：OutputJsonKey
// 地址：0x962f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::JsonUnitTestResultPrinter::OutputJsonKey
               (ostream *param_1,string *param_2,string *param_3,string *param_4,string *param_5,
               bool param_6)

{
  OutputJsonKey(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

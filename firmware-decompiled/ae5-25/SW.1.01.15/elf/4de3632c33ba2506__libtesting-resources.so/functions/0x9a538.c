// 功能：通过过程链接表转发对 testing::internal::FormatForComparisonFailureMessage 的调用。
// 名称：FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>
// 地址：0x9a538
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>
               (ulonglong *param_1,ulonglong *param_2)

{
  FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>(param_1,param_2);
  return;
}

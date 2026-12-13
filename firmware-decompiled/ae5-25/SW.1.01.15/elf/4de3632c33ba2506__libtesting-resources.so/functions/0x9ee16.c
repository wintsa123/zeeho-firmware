// 功能：功能未能确认；可见对 Format_abi_cxx11_ 的调用。
// 名称：FormatForComparisonFailureMessage<unsigned_long_long,unsigned_int>
// 地址：0x9ee16
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::internal::FormatForComparisonFailureMessage<unsigned long long,
   unsigned int>(unsigned long long const&, unsigned int const&) */

ulonglong *
testing::internal::FormatForComparisonFailureMessage<unsigned_long_long,unsigned_int>
          (ulonglong *param_1,uint *param_2)

{
  FormatForComparison<unsigned_long_long,unsigned_int>::Format_abi_cxx11_
            ((FormatForComparison<unsigned_long_long,unsigned_int> *)param_1,(ulonglong *)param_2);
  return param_1;
}
